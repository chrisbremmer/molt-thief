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

## Bell Quay · 0.3.0

![Gold lock](cabinet/combat/lock.png) ![Triple preview](cabinet/combat/seam.png) ![Triple hit](cabinet/combat/cut.png)

The three combat frames above are from 0.2.0. Follow the chevrons to see the incoming lane. Hold a direction and tap B at gold. When the shell rides away, adjust the dotted seam. Count the teal wings or read the predicted cut. Tap A before the plus marks drain. A double clears the pack. A triple also restores one missing heart.

![Nim](cabinet/quest/quay.png) ![Salt Mill](cabinet/quest/mill.png) ![Dive Well](cabinet/quest/bell.png)

For the optional northern route, collect the hidden heart at the top center of cleared Hook. Select returns to Ora. Forge with A, then walk north to Nim. Talk with A and head east. Shed on the mill's west square and walk past the bell before recalling. Dodge up in Dive Well. Carry the bell west twice, talk to Nim and take the east ferry to the Tomb. After both Queen phases return to Ora with Select and A. Progress is session only.

## Westward wings · 0.4.0

![Early A](cabinet/chime/early.png) ![Silk bloom](cabinet/chime/bloom.png) ![Bell alignment](cabinet/chime/aligned.png)

If you see EARLY, release A and tap it again when the cut bar appears. You can still move and aim. A triple heals one heart if wounded.

In the Queen's last phase, shed upward and move west as the wings sweep across. Once the Queen has your shell, you can pass through the sweeping wings. If you came by ferry, move to the left of the bell and line up the dots through it and a wing. The first missed bell renews the timer once per shell. Reposition and tap A again.
