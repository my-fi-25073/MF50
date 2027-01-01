# MF50-FTBite firmware

[VIA](via.json) · [Default keymap](keymaps/default/keymap.c) · [VIA keymap](keymaps/via/keymap.c)

STM32F072 · STM32 DFU · COL2ROW · USB `0x4D46:0x5442`

## Pins

| Function | GPIO |
|---|---|
| ROW0–4 | PA15, PB10, PA4, PC15, PC14 |
| COL0–14 | PA3, PA2, PA1, PA0, PF1, PF0, PB1, PB0, PA7, PA6, PC13, PB3, PB4, PB5, PB6 |
| Esc · Caps Lock · Scroll Lock · Layer LED | PB2, PA5, PB7, PB11 |

The Esc LED reacts to typing. The Layer LED lights while any layer above 0 is active. You can change the effect and indicator of each LED in VIA.

## Layout

VIA offers a choice for Enter, Left Shift, Right Shift and the spacebar. ISO Enter and the big-ass Enter share key address `2,11`, and both Caps Lock positions share `2,0`.

Hold the key immediately right of the spacebar for layer 1. It carries Esc and the numbers on the top row of the main board, so they stay available after you snap off the function row.

## Bootloader

Hold Tab while plugging in USB, or press **Boot** and **Reset** on the back. Layer 1 also has `QK_BOOT` on B.

## QMK

`qmk_userspace/keyboards/myfi/mf50_ftbite/`

```sh
qmk compile -kb myfi/mf50_ftbite -km default
qmk compile -kb myfi/mf50_ftbite -km via
```

Flash the `via` build, then load [via.json](via.json) in VIA.
