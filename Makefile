QMK ?= qmk
KB  ?= enes_kb
KM  ?= enes

.PHONY: all build compile flash lint info preview

all: build

build compile:
	$(QMK) compile -kb $(KB) -km $(KM)

flash:
	$(QMK) flash -kb $(KB) -km $(KM)

lint:
	$(QMK) lint -kb $(KB) -km $(KM)

info:
	$(QMK) info -kb $(KB)

preview:
	xdg-open enes_kb/layout.html
