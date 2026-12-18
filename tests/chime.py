"""Cold-boot comparison. Only controller input, no state loads or memory writes."""
import hashlib
import sys
from pathlib import Path

import combat

combat.slug = "chime"


def read(version):
    entry = next(b for b in combat.builds if b["version"] == version)
    rom = (combat.ROOT / entry["rom"]).read_bytes()
    assert hashlib.sha256(rom).hexdigest() == entry["sha256"]
    return rom


old = read("0.3.0")
new = Path(sys.argv[1]).read_bytes() if len(sys.argv)>1 else read("0.4.0")
print(hashlib.sha256(new).hexdigest())


def start(rom):
    g = combat.Run(rom, shift=4)
    g.play("",60)
    g.play("b up",3)
    return g


for rom in (old,new):
    for early in (True,False):
        g = start(rom)
        g.play("",71)
        assert g.frames == 254 and g.caught
        g.play("a" if early else "",8)
        assert not g.flash and g.hp==3 and g.shell
        if early and rom==new:
            g.capture("early")
            assert g.gb.sound.ndarray.max()>0
        g.play("",58)
        assert g.frames==320
        g.play("a",8)
        assert g.hits==2 and g.flash
        g.until(lambda:not g.flash)
        print("corrected" if early else "clean",g.frames-320,g.hp)
        assert g.clear==1 and g.hp==3
        g.close()
    for buttons in ("b up","a","a b up"):
        g = combat.Run(rom,shift=4)
        g.until(lambda:g.t==39)
        start_frame = g.frames
        for _ in range(50):
            g.play(buttons,4)
            g.play("",4)
            if g.t<39 or g.flash:
                break
        assert (g.hp,g.hits)==((3,2) if buttons=="a b up" else (2,0))
        g.until(lambda:not g.flash)
        print("repeat",buttons,g.frames-start_frame,g.hp,g.hits)
        g.close()
    for style in ("spam","evade","still","aim"):
        g = combat.Run(rom,shift=4)
        g.fight(style)
        if style in ("spam","evade"):
            g.fight(style)
            assert g.clear==0 and g.hp<2
        else:
            assert g.clear==1 and g.hits==(3 if style=="aim" else 2)
        g.close()

g = combat.Run(new,shift=4)
g.fight("spam")
g.until(lambda:g.t==39)
g.play("b up")
g.until(lambda:g.t>=82)
g.until(lambda:g.y>=60,"down")
g.until(lambda:g.t>=110)
g.play("a",10)
g.capture("bloom")
assert g.hits==3
g.until(lambda:not g.flash)
assert g.hp==3
g.east()
g.until(lambda:g.t==39)
g.play("b up")
g.until(lambda:g.t>=110)
print("Hook wrong side",g.aim,g.hp)
g.play("a",6)
print("wrong cut",g.hits)
assert g.hits==1 and g.hp==3
g.until(lambda:not g.flash)
assert g.active and g.clear==1
g.close()

for key in ("a","b","start"):
    g = combat.Run(new,shift=4)
    g.until(lambda:not g.hp,limit=1000)
    g.play(key,8)
    assert g.hp==3
    g.fight("still")
    assert g.clear==1
    g.close()


def fog(g):
    g.until(lambda:g.hp==4,"up")
    g.play("select",24)
    g.play("a",24)
    assert g.gear
    g.until(lambda:g.room==4,"up")
    g.play("a",24)
    g.east()
    g.until(lambda:g.x<=36,"left")
    g.play("b",6)
    g.play("right",48)
    g.play("a",24)
    g.east()
    assert g.room==6
    g.fight("still")
    g.until(lambda:g.room==4,"left")
    g.play("a",24)
    assert g.gb.memory[0xc0b3]


for ferry in (False,True):
    for rom in (old,new):
        g = combat.Run(rom,shift=4)
        g.fight()
        g.east()
        g.fight()
        if ferry:
            fog(g)
        g.east()
        assert g.room==3
        g.fight()
        assert g.boss&1
        g.until(lambda:g.t==39)
        g.play("b up")
        g.until(lambda:g.t>=105)
        before = g.hp
        if rom==new:
            if not ferry:
                assert g.aim==1
            if ferry:
                g.capture("west")
                g.play("a",10)
                assert g.caught and not g.flash and g.hp==before
                g.capture("miss")
            g.until(lambda:g.y<=34,"up left")
            g.until(lambda:g.x<=40,"left")
            g.play("",8)
            print("west aim",g.x,g.y,g.t,g.aim)
            if ferry:
                g.capture("aligned")
        g.play("a",8)
        print("Queen II",ferry,g.hits,g.hp,g.t)
        assert g.flash and g.hp==before and g.hits==(3 if rom==new else 2)
        g.until(lambda:not g.flash)
        g.play("",26)
        assert g.clear==3
        g.play("select",24)
        g.play("a",48)
        assert g.win
        if rom==new:
            g.capture("fog" if ferry else "needle")
        g.close()
