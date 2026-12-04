# keyboard

A 36-key Dvorak split keyboard: a [QMK](https://qmk.fm/) firmware in
[`enes_kb/`](enes_kb/) and a Dactyl Minidox case in
[`dactyl-minidox/`](dactyl-minidox/).

The two halves talk over TRRS using I2C. The right half is always the
master; the left half is a plain slave. Home-row mods, a thumb layer for
navigation, a numpad layer, a symbol layer and an Fn layer are all defined
in the keymap.

## Repository layout

```
.
├── Makefile                 # build/flash shortcuts around the QMK CLI
├── enes_kb/                 # QMK keyboard
│   ├── config.h
│   ├── keyboard.json
│   ├── keymaps/enes/        # the personal keymap
│   ├── layout.html          # interactive layout preview
│   └── readme.md            # firmware details and flashing recovery
└── dactyl-minidox/          # 3D-printable case, holders and plates
    ├── latest/              # current case revision
    ├── screw_insert/        # version for M3 heat-set inserts
    └── tapped_hole/         # version with directly tapped M3 holes
```

## Quick start

You need the QMK CLI and a QMK firmware checkout:

```bash
python3 -m pip install qmk
qmk setup
```

QMK expects the keyboard to live under `keyboards/` in its home directory.
Symlink this repository's `enes_kb` there (or copy it):

```bash
ln -s "$(pwd)/enes_kb" "$(qmk config user.qmk_home | cut -d= -f2)/keyboards/enes_kb"
```

Then use the Makefile from the repository root:

```bash
make build    # qmk compile -kb enes_kb -km enes
make flash    # qmk flash -kb enes_kb -km enes
make lint     # qmk lint -kb enes_kb -km enes
make info     # qmk info -kb enes_kb
make preview  # open enes_kb/layout.html in a browser
```

The same image is flashed to both halves; flash the right half for normal
use. See [`enes_kb/readme.md`](enes_kb/readme.md) for the layering details,
bootloader entry and recovery steps.

## Layout

Open [`enes_kb/layout.html`](enes_kb/layout.html) in a browser for a
rendered view of the base and layer maps. Layer summary:

- **Base** — Dvorak with GUI/Alt/Shift/Ctrl home-row mods.
- **Nav** — hold the left Space key.
- **Num** — hold the left Esc key.
- **Sym** — hold the right Enter key; also holds `Boot`.
- **Fn** — hold the left Tab key; F1–F12, audio and media controls.

## Parts list

Hardware used to build one keyboard (2 halves):

- [ ] Dactyl Minidox case, holders and plates (print files in
  [`dactyl-minidox/`](dactyl-minidox/))
- [ ] Pro Micro controller × 2
- [ ] Diodes × 36
- [ ] MX-compatible switches × 36
- [ ] Keycaps × 36
- [ ] M3 × 6 mm flat-head screws × 18
- [ ] M3 × 8 mm flat-head screws × 2
- [ ] M3 screw inserts × 20
- [ ] Rubber bumpons × 8
- [ ] TRRS jacks × 2
- [ ] TRRS cable
- [ ] Panel-mount reset switches × 2
- [ ] 24 AWG hookup wire
- [ ] 1 kΩ resistors × 4
- [ ] Micro-USB cables
- [ ] Soldering iron, solder, tweezers, coarse sandpaper

## License

Released under the GNU General Public License, version 2 or (at your
option) any later version. See [LICENSE](LICENSE).
