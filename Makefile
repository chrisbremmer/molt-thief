PYTHON ?= python3
export PYTHON
.PHONY: all check validate
all:
	"$(PYTHON)" tools/rebuild.py
check: all
	"$(PYTHON)" tests/replay.py
	"$(PYTHON)" tests/combat.py
	"$(PYTHON)" tests/quest.py
	"$(PYTHON)" tests/chime.py
validate: all
	"$(PYTHON)" tools/check.py --strict
