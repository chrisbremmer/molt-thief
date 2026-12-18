# Verification

Verified matching GBDK builds and controller replays in PyBoy and the Cabinet core.

Expected SHA-256 is `fa7b7eb346668c87386b59e7ec7d93848395b71497899714f0389715e91d079e`.

The progress, setback and retry routes start from power-on with PyBoy 2.7.0. Each pair in tests/traces.json contains held buttons and a frame count. An empty button string represents idle input. The check compares rendered RGB pixels against the captured frames listed in tests/keyframes.json. A changed ROM needs fresh evidence. Physical cartridge boot, controls and sound have not been tested.

The cover is original promotional artwork. Screenshots show frames rendered by the recorded controller replays.

## Matched combat trials · 0.2.0 and 0.3.0

Run make check with the pinned dependencies. tests/combat.py reads timing and results from WRAM using offsets from the linker map. It only sends controller input. tests/quest.py accounts for four extra bytes and repeats the combat matrix. Refresh offsets if the memory layout changes. Every comparison cold boots and clears prior encounters with stationary doubles. Retry starts with defeat and Start. At game tick 39 the player sheds upward in Reed and Queen II, downward in Hook and Queen I. The stationary route releases direction after the hop. The aimed route adjusts Y starting at tick 82. Both recall at tick 110.

| Trial | Hits per successful recall | HP after first cycle | Progress | Frames from tick 110 to flash end or cycle reset |
|---|---|---|---|---|
| Repeated A without shedding | No recall, zero hits | 2 of 3 | None | 48–50 |
| Shed twice across successive waves without A | No recall, zero hits | 2 of 3 | None | 74–100 |
| Stationary after hop | 2 | 3 of 3 | Clear or phase advance | 22–24 |
| Deliberate diagonal | 3 | 3 of 3 | Clear or phase advance | 22–24 |

The frame counts sample every two emulator frames and exclude subsequent room drawing. They measure combat recovery, not button-to-display latency. Rows in the test log give strategy, room, hits, HP, frames, highest clear and boss flags. Both unsuccessful strategies ran a second cycle. Spam left one heart. Evasion left one in Hook and Queen I and killed the player elsewhere. On Reed after one spam cycle, stationary ended at two hearts and aimed recovered to three.

For comparison, the same first two stationary inputs on 0.1.0 yielded 2 and 3 hits. Aimed inputs also yielded 2 and 3. Hook now costs a little more movement to heal. In 0.2.0 an additional Reed route holding down for 21 frames scored three but 24 scored two despite the earlier preview. The 0.3.0 regression checks both for three and no movement for two. A nonzero audio sample verifies output only.

## Fog bell · 0.3.0

The 2,380-frame quest replay collects the heart, forges the razor, talks to Nim, fails a short recall, rings the mill bell, doubles the diver, returns the bell, rides the ferry, clears both Queen phases and gives Ora the sun. Four RGB checkpoints live in cabinet/quest. Combat checkpoints in cabinet/combat belong to 0.2.0. Original captures remain in cabinet/screenshots.

Human checks still needed include handheld contrast in a crowd, real-time prediction near the edge of a triple, audible warning separation, blind discovery of the northern path, repeated deaths and whether the last Queen phase feels distinct enough. No physical device, battery or new Cabinet-core playthrough was tested. CI reproduces ROMs and validates metadata. Run the PyBoy matrix locally.
