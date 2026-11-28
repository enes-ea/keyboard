# eydgn_kb

36-key Dvorak split keyboard. Pro Micro controllers, I2C transport. Each half knows its own side from EEPROM (`EE_HANDS`); the half connected to USB is the master.

## Layers

- Base: Dvorak with home row mods (GUI / Alt / Shift / Ctrl).
- Nav: hold left Space.
- Num: hold left Esc. Numpad order `4 5 6 / 1 2 3 / 7 8 9`, `0` on the right pinky, `,` `.` on the left top row.
- Sym: hold right Enter (`LT(3, KC_ENT)`), symbols on both hands, `Boot` on the right inner key.
- Fn: hold left Tab. F1-F12 on the right hand, audio on the left bottom row, media on the right thumbs, `Boot` on both top rows.

## Build

```bash
qmk compile -kb eydgn_kb -km eydgn
```

## Flashing

Each half needs its handedness written to EEPROM, so use the split targets:

```bash
# left physical half
qmk flash -kb eydgn_kb -km eydgn -bl avrdude-split-left

# right physical half
qmk flash -kb eydgn_kb -km eydgn -bl avrdude-split-right
```

Plain `qmk flash` (no `-bl`) does not write handedness. Flash each half separately.

### Enter bootloader without opening the case

- `Boot` on Fn (hold Tab) or on Sym (hold right Enter). Use the half connected to USB — that half is master and boots itself.
- **Bootmagic**: hold the top-left key while plugging that half's USB.
  - Left half: hold `;`
  - Right half: hold `F`

Bootmagic no longer wipes EEPROM, so the `EE_HANDS` handedness survives (`bootmagic_reset_eeprom` override in `keymap.c`).

### Recovery

- Plug one half at a time. Never connect both USB cables at once — both would become master.
- Solo half works on its own (master); the other half's keys are simply absent.
- If a half is unresponsive, enter Bootmagic and reflash it with the correct `-bl avrdude-split-left/right`.
- Last resort: short `RST` to `GND` on the Pro Micro (double-tap the reset pad/button).
