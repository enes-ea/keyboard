# eydgn_kb

36-key Dvorak split keyboard. Pro Micro controllers, I2C transport, right half master.

## Layers

- Base: Dvorak with home row mods (GUI / Alt / Shift / Ctrl).
- Nav: hold left Space.
- Num: hold left Esc. Numpad order `4 5 6 / 1 2 3 / 7 8 9`, `0` on the right pinky.
- Sym: hold right Del (`MO(3)`), symbols on both hands.
- Fn: hold left Tab. F1-F12 on the right hand, plain mods on the left home row.

## Build

```bash
qmk compile -kb eydgn_kb -km eydgn
qmk flash -kb eydgn_kb -km eydgn
```

Both halves use the same firmware (`MASTER_RIGHT`); no handedness flash target needed.
