# Molt Thief

Free the reeds, steal hook silk for Ora in the western port, then beat the Silk Queen twice in the eastern tomb and bring the sun home.

Let a lance spear your empty skin. Pull it through the wings for a double or a healing triple. A barbed lance turns north, so aim from below.

![Title screen](cabinet/screenshots/01.png) ![Gameplay](cabinet/screenshots/02.png) ![Later gameplay](cabinet/screenshots/03.png)

## How to play

- D-pad moves and aims the dotted return seam.
- B at gold lock sheds your shell and hops in the held direction. Step off the charge lane.
- Tap A on the cut cue to reel through at least one wing. A also talks to Ora.
- Walk east through cleared rooms. Search north in Hook for health.
- Select returns to port. Forge the razor with A to win ordinary fights with singles.
- A, B or Start retries after defeat.

## Build and test

This Game Boy Color prototype targets the ModRetro Chromatic. Use [GBDK-2020 4.5.0](https://github.com/gbdk-2020/gbdk-2020/releases/tag/4.5.0), Make and Python 3.10 or newer. Set GBDK_HOME to the compiler root containing bin/lcc, or use the ModRetro toolchain on macOS.

Run the following from a fresh checkout. The build verifies the exact ROM digest before placing it under dist/development/. The tests use PyBoy with controller input and no battery files.

    make
    python3 -m venv .venv
    .venv/bin/python -m pip install -r requirements.txt
    make check PYTHON=.venv/bin/python

The source and original gameplay captures live here. Compiled ROMs and saves stay local. To use [The Cabinet](https://github.com/chrisbremmer/the-cabinet), build once and add the project folder to its watched folders. To check the manifest, set CABINET_VALIDATOR to the trusted cabinet-validate executable and run make validate.

[Verification](TESTING.md) · [Development status](STATUS.md) · [Changes](CHANGELOG.md)
