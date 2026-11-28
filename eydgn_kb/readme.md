# eydgn_kb

36-key Dvorak split keyboard. Pro Micro controllers, I2C transport. The right half is always master; the left is a TRRS slave.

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

The hex is identical for both halves. Plain flash, no split target:

```bash
qmk flash -kb eydgn_kb -km eydgn
```

- Regular use: flash the **right** half.
- Flash the **left** once with the same image after switching from an `EE_HANDS` build, so it no longer depends on EEPROM handedness.

Both halves use `MASTER_RIGHT`, so no handedness EEPROM is involved. Master detection uses `SPLIT_USB_DETECT` (real USB enumeration, not the 32u4 VBUS pin), which is reliable on both Pro Micros.

### Enter bootloader

- Right: `Boot` on Fn (hold left Tab) or on Sym (hold right Enter).
- Left: **Bootmagic** — hold `;` while plugging the left USB.
- Bootmagic no longer wipes EEPROM (`bootmagic_reset_eeprom` override in `keymap.c`).

### Recovery

- Only plug the right half's USB. The left is powered over TRRS.
- Left alone is not a usable keyboard by design (`MASTER_RIGHT`).
- If a half is unresponsive, enter Bootmagic and reflash it with the same image.
- Last resort: short `RST` to `GND` on the Pro Micro (double-tap the reset pad/button).
