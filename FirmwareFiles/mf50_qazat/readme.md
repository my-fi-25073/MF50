# MF50-QAZAT firmware

[Default keymap](keymaps/default/keymap.c) · [VIA keymap](keymaps/via/keymap.c) · [VIA definition](via.json) · [Layouts](../../layouts/MF50-QAZAT/README.md)

Both builds use the same keymap. Hold comma for numbers and symbols, or period for function keys and arrows. The layout has no Ctrl key, so hold the far-left Z for left Ctrl. It still types Z when tapped.

The 45 matrix inputs cover 47 switch positions. In VIA, choose the Right Shift option that matches the installed switches. Its left key is row 2, column 10 and its right key is row 2, column 12 in both options. They start as period and Shift. For the 1.25U + 1U option, set them to Shift and `MO(1)` in VIA. For Fn + Shift, set the left key to `MO(1)`. Column and row numbers start at zero.

LED1 to LED4 (PB11, PA15, PB3, PB4) are active high. In VIA, set each one to a lock key, a layer or a typing effect under **Lighting**.

## QMK

`qmk_firmware/keyboards/myfi/mf50_qazat/`

```sh
qmk compile -kb myfi/mf50_qazat -km default
qmk compile -kb myfi/mf50_qazat -km via
```

For VIA, flash the `via` build and load the definition above.
