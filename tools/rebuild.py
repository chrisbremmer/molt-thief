"""Reproduce this development ROM from source and install only matching bytes."""
from pathlib import Path
import hashlib
import json
import os
import re
import shutil
import subprocess
import tempfile

ROOT = Path(__file__).resolve().parents[1]


def compiler():
    if os.getenv("GBDK_HOME"):
        return Path(os.environ["GBDK_HOME"]).expanduser().resolve() / "bin/lcc"
    native = Path.home() / "Library/Application Support/modretro-chromatic/toolchain/.local/gbdk/bin/lcc"
    if native.is_file():
        return native
    found = shutil.which("lcc")
    if not found:
        raise SystemExit("Install GBDK-2020 4.5.0 and set GBDK_HOME to its root")
    return Path(found).resolve()


def main():
    manifest = json.loads((ROOT / "cabinet.json").read_bytes())
    sources = {"0.1.0": "main.c", "0.2.0": "combat.c", "0.3.0": "quest.c", "0.4.0": "chime.c"}
    for build in manifest["builds"]:
        rebuild(build, sources[build["version"]])


def rebuild(build, source):
    path = build["rom"]
    if not re.fullmatch(r"dist/development/[a-z0-9-]+(?:[.][0-9]+)*\.gbc", path):
        raise SystemExit("Expected a development build")
    target = ROOT / path
    if target.resolve() != target or target.is_symlink():
        raise SystemExit("Unexpected link")
    target.parent.mkdir(exist_ok=True, parents=True)
    with tempfile.TemporaryDirectory() as d:
        temp = Path(d)
        shutil.copyfile(ROOT / "src" / source, temp / "main.c")
        if source == "chime.c":
            shutil.copyfile(ROOT / "src/quest.c", temp / "quest.c")
        if source in ("quest.c", "chime.c"):
            shutil.copyfile(ROOT / "src/combat.c", temp / "combat.c")
        subprocess.run([compiler(), "-Wm-yC", "-Wm-ynJAM", "-o", "candidate.gbc", "main.c"],
                       cwd=d, check=True, timeout=60)
        data = (temp / "candidate.gbc").read_bytes()
    sha = hashlib.sha256(data).hexdigest()
    if sha != build["sha256"] or len(data) != 32768:
        raise SystemExit(f"Rebuild differs ({sha}). Existing builds preserved.")
    if target.exists():
        if target.read_bytes() != data:
            raise SystemExit("Refusing to replace a different local build")
    else:
        with tempfile.NamedTemporaryFile(dir=target.parent) as f:
            f.write(data)
            f.flush()
            os.fsync(f.fileno())
            os.link(f.name, target)
    print(path, sha)


if __name__ == "__main__":
    main()
