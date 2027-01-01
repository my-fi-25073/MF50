# MF50-Ego firmware

[Default keymap](keymaps/default/keymap.c) · [VIA keymap](keymaps/via/keymap.c) · [VIA definition](via.json) · [Layout](../../layouts/MF50-Ego/README.md)

Both builds use the same keymap. Hold Fn or comma for numbers and symbols, or period for function keys and arrows. B is on both halves. The top-right key is Delete, and Fn + Delete is Backspace. There is no Ctrl key, so the Win keys become Ctrl while Fn, comma or period is held.

The PCB has one 44-key layout, so VIA shows no layout options. LED1 to LED4 (PB0, PB1, PB11, PB10) are active high. In VIA, set each one to a lock key, a layer or a typing effect under **Lighting**.

## QMK

`qmk_firmware/keyboards/myfi/mf50_ego/`

```sh
qmk compile -kb myfi/mf50_ego -km default
qmk compile -kb myfi/mf50_ego -km via
```

For VIA, flash the `via` build and load the definition above.
