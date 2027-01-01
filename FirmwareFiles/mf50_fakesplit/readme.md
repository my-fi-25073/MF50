# MF50-FakeSplit firmware

[Default keymap](keymaps/default/keymap.c) · [VIA keymap](keymaps/via/keymap.c) · [VIA definition](via.json) · [Layout](../../layouts/MF50-FakeSplit/README.md)

Both builds use the same keymap. Hold comma for numbers and symbols, or period for function keys and arrows. B is on both halves.

The PCB has one 43-key layout, so VIA shows no layout options. LED1 to LED4 (PB2, PB10, PA15, PB3) are active high. In VIA, set each one to a lock key, a layer or a typing effect under **Lighting**.

## QMK

`qmk_firmware/keyboards/myfi/mf50_fakesplit/`

```sh
qmk compile -kb myfi/mf50_fakesplit -km default
qmk compile -kb myfi/mf50_fakesplit -km via
```

For VIA, flash the `via` build and load the definition above.
