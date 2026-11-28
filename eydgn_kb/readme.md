# eydgn_kb

36-key Dvorak split keyboard. Pro Micro controllers, I2C transport, right half master.

## Layers

- Base: Dvorak with home row mods (GUI / Alt / Shift / Ctrl).
- Nav: hold left Space.
- Num: hold left Esc. Numpad order `4 5 6 / 1 2 3 / 7 8 9`, `0` on the right pinky, `,` `.` on the left top row.
- Sym: hold right Enter (`LT(3, KC_ENT)`), symbols on both hands.
- Fn: hold left Tab. F1-F12 on the right hand, audio on the left bottom row, media on the right thumbs.

## Build

```bash
qmk compile -kb eydgn_kb -km eydgn
```

Both halves use the same firmware (`MASTER_RIGHT`); no handedness flash target needed.

## Flashing

```bash
qmk flash -kb eydgn_kb -km eydgn
```

Flash each half separately. The hex is identical for both halves.

### Enter bootloader without opening the case

- With this firmware: hold left `Tab` + tap `Boot` (Fn layer). `Boot` is on both top rows. The right half is master, so the right-hand `Boot` reboots it directly; the left-hand `Boot` relays to the master.
- **Bootmagic** (works with old and new firmware): hold the top-left key while plugging that half's USB.
  - Left half: hold `;`
  - Right half: hold `F`

### Recovery

- Left half alone looks dead: expected. `MASTER_RIGHT` means only the right half acts as master. Connect both halves.
- `QK_BOOT` on the left while the right is master reboots the **right**, not the left. Flash the left with Bootmagic at plug-in.
- Last resort: short `RST` to `GND` on the Pro Micro (double-tap the reset pad/button).
