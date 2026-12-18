# Molt Thief development handoff

0.4.0 is the current playable chapter. All four local development builds fit 32 KiB, boot without battery data and remain selectable by digest. Progress lasts until power off. No hardware verification. See TESTING.md for evidence and gaps.

## Playable today

0.1.0 is preserved from f2bb6afacb0ed31f482d8c82fca8f80dc2726b3e. The first build entry from that revision and its original path are retained. The 0.2.0 combat study, 0.3.0 quest and 0.4.0 Queen revision have their own source revisions in cabinet.json. Each new version needs its own source mapping in tools/rebuild.py and cold replay before local registration. The original main.c is frozen. quest.c includes combat.c with TIDE enabled. chime.c enables the CHIME combat rules around that same quest. Keep historical inputs reproducible when extending either file.

## Adventure plan

1. **The stolen dawn** is playable. Ora needs hook silk. Her razor frees the northern net, the fourth heart opens Salt Mill and Nim's recovered fog bell opens the ferry. The Queen holds the sun. Returning it ends this chapter.
2. **The missing tide** comes next. Ringing Nim's bell at dawn reveals that the loom draws light from below the port. Build a walkable tidal causeway between Quay and Lantern Row. Let players rescue a stranded wick maker at low tide, then revisit her shop for a lamp that reveals hidden anchor points. The Flood Archive boss submerges one wing and resurfaces it across the current. Test a moving safe double against waiting for the third wing. Add a sluice back to Port.
3. **Winter of silk** takes Ora to the weavers of Ash Orchard. Deliver three abandoned shells to learn why the Queen sealed the lower loom. A spindle extends recall across chasms. The Glass Kiln guardian reflects lanes off walls. A fifth heart unlocks the hot vent passage to the Archive.
4. **The last molt** returns to Needle Port under eclipse. Descend the loom using the lamp, spindle and bell. Cut the moving tethers in reverse order to free the Queen. Spend the final shell to join the two shores. Dawn returns without draining the towns. Revisit the ferry and orchard for endings shaped by rescues.

## Engineering gates

Before the causeway, split the fixed bank into boot, input, sound, combat and bank dispatch. Move area maps, dialogue and tile sets to switchable MBC5 banks. Copy room data into WRAM before drawing. Check linker maps, bank bounds and transitions in both directions on a fresh boot.

Introduce battery RAM when the second chapter makes repeat sessions useful. Reserve two independent slots with magic, schema, sequence, length, bounded room and quest fields and CRC. Write the inactive slot, verify and commit last. Load the newest valid slot. Keep the older slot intact through migration and reject unknown formats without writing. Use a distinct saveCompatibility value. Test blank RAM, cold restart, interrupted writes at each boundary, corrupt lengths and flags, single and double CRC failures and migration with disposable synthetic buffers only. No save support is enabled today.
