import hashlib
import sys
from pathlib import Path

import combat

combat.slug = "quest"
if len(sys.argv)>1:
    data = Path(sys.argv[1]).read_bytes()
else:
    b = next(b for b in combat.builds if b["version"]=="0.3.0")
    data = (combat.ROOT/b["rom"]).read_bytes()
    assert hashlib.sha256(data).hexdigest()==b["sha256"]
print(hashlib.sha256(data).hexdigest())
for duration,expected in ((0,2),(21,3),(24,3)):
    g = combat.Run(data,shift=4)
    try:
        g.play("",60)
        g.play("up b",3)
        g.play("",110)
        if duration:
            g.play("down",duration)
        g.play("a",10)
        assert g.hits==expected and g.flash, (duration,g.hits)
        assert g.gb.sound.ndarray.max()>0
    finally:
        g.close()
g = combat.Run(data,shift=4)
try:
    g.fight()
    g.east()
    g.fight()
    g.until(lambda:g.hp==4,"up")
    assert g.hp==4
    g.play("select",24)
    g.play("a",24)
    assert g.gear
    g.until(lambda:g.room==4,"up")
    g.play("a",24)
    g.capture("quay")
    g.east()
    assert g.room==5
    g.until(lambda:g.x<=36,"left")
    g.play("b",6)
    g.play("a",24)
    assert not g.gb.memory[0xc0b4]
    g.play("right",48)
    g.capture("mill")
    g.play("a",24)
    assert g.gb.memory[0xc0b4]
    g.east()
    assert g.room==6 and g.active
    g.fight("still")
    assert g.gb.memory[0xc0b1] and g.clear==2
    g.play("",24)
    g.capture("bell")
    g.until(lambda:g.room==4,"left")
    g.play("a",24)
    assert g.gb.memory[0xc0b3]
    g.east()
    assert g.room==3
    g.fight()
    g.fight()
    assert g.clear==3
    g.play("select",24)
    g.play("a",24)
    assert g.win
    g.play("",30)
    g.capture("dawn")
    print("Fog bell to dawn",g.frames)
finally:
    g.close()

combat.verify(data, shift=4)
