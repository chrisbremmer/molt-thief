"""Cold controller routes. Read-only WRAM offsets from GBDK linker maps."""
from io import BytesIO
from pathlib import Path
import hashlib
import json
import sys

from pyboy import PyBoy

ROOT = Path(__file__).resolve().parents[1]
builds = json.loads((ROOT / "cabinet.json").read_bytes())["builds"]
slug = "combat"


class Run:
    def __init__(self, rom, offset=0, shift=0):
        self.gb = PyBoy(BytesIO(rom), window="null", sound_emulated=True, log_level="ERROR")
        self.gb.set_emulation_speed(0)
        self.keys = set()
        self.frames = 0
        self.shift = shift
        self.offset = offset
        self.quiet = False
        self.play("", 120)

    def __getattr__(self, name):
        address = dict(x=0xeb, y=0xec, gear=0xed, clear=0xef, boss=0xf1, win=0xf2,
                       t=0xf3, stun=0xf9, flash=0xfa, caught=0xfb, shell=0xfc,
                       hits=0x107, active=0x10b, aim=0x10d,
                       room=0x10f+self.offset, hp=0x110+self.offset)[name]
        return self.gb.memory[0xc000+address+self.shift]

    def play(self, buttons="", frames=2):
        keys = set(buttons.split())
        for k in self.keys-keys:
            self.gb.button_release(k)
        for k in keys-self.keys:
            self.gb.button_press(k)
        self.keys = keys
        assert self.gb.tick(frames, True, True)
        self.frames += frames

    def until(self, condition, keys="", limit=450):
        start = self.frames
        while not condition():
            assert self.frames-start < limit, (self.frames,self.room,self.t,self.hp,self.x,self.y,self.active)
            self.play(keys)

    def capture(self, name):
        image = self.gb.screen.image.convert("RGB")
        path = ROOT/"cabinet"/slug/(name+".png")
        if "--record" in sys.argv:
            path.parent.mkdir(exist_ok=True,parents=True)
            image.save(path)
        else:
            from PIL import Image
            assert image.tobytes() == Image.open(path).convert("RGB").tobytes(), name

    def east(self):
        old = self.room
        self.until(lambda: self.room != old, "right")
        self.play("", 6)

    def fight(self, style="aim", photo=False):
        turn = self.room == 2 or self.room == 3 and not self.boss & 1
        self.until(lambda: self.t == 39)
        if photo:
            self.capture("lock")
        if style == "spam":
            while self.t < 110 and self.hp:
                self.play("a" if self.t % 2 else "")
        else:
            self.play("b down" if turn else "b up")
            self.until(lambda: self.t >= 82)
            if style == "aim":
                if turn:
                    self.until(lambda: self.y >= 110, "down")
                elif self.room == 1:
                    self.until(lambda: self.y >= 60, "down")
                else:
                    self.until(lambda: self.y <= 36, "up")
            self.until(lambda: self.t >= 110)
        if photo:
            self.capture("seam")
        start = self.frames
        predicted = self.aim
        if style not in ("spam","evade"):
            self.play("a", 6)
            assert self.flash and (self.offset == -3 or self.hits == predicted), (self.room,self.y,self.hits,predicted)
            if photo:
                self.capture("cut")
        else:
            self.until(lambda: self.t < 39 or not self.hp)
        self.until(lambda: not self.flash)
        self.play("", 6)
        if not self.quiet:
            print(style, self.room, self.hits if style not in ("spam","evade") else 0,
              self.hp, self.frames-start-6, self.clear,self.boss)

    def close(self):
        self.gb.stop(save=False)


def verify(rom, shift=0):
    for style in ("aim","still"):
        g = Run(rom, shift=shift)
        g.fight("spam")
        g.fight(style)
        assert g.hp == (3 if style=="aim" else 2)
        g.close()
    for encounter in range(5):
        print(("Reed","Hook","Queen I","Queen II","Retry")[encounter])
        for style in ("spam","evade","still","aim"):
            g = Run(rom, shift=shift)
            try:
                if encounter == 4:
                    g.until(lambda: not g.hp, limit=1000)
                    g.play("start", 8)
                    assert g.hp == 3
                else:
                    g.quiet = True
                    for i in range(encounter):
                        g.fight("still")
                        if i < 2:
                            g.east()
                g.quiet = False
                before = (g.clear,g.boss)
                g.fight(style, not shift and encounter == 0 and style == "aim")
                success = style in ("aim","still")
                assert ((g.clear,g.boss) != before) == success
                assert g.hp == (3 if success else 2)
                if success:
                    assert g.hits == (3 if style=="aim" else 2)
                else:
                    g.fight(style)
                    assert (g.clear,g.boss)==before and g.hp < 2
            finally:
                g.close()


if __name__ == "__main__":
    if len(sys.argv)>1:
        data = Path(sys.argv[1]).read_bytes()
    else:
        b = next(b for b in builds if b["version"]=="0.2.0")
        data = (ROOT/b["rom"]).read_bytes()
        assert hashlib.sha256(data).hexdigest()==b["sha256"]
    print(hashlib.sha256(data).hexdigest())
    verify(data)
