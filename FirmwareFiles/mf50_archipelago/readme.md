# MF50-Archipelago firmware

[Default keymap](keymaps/default/keymap.c) · [VIA keymap](keymaps/via/keymap.c) · [VIA definition](via.json) · [Layouts](../../layouts/MF50-Archipelago/README.md)

Both builds use the same three starting layers. Hold Fn or Enter for numbers, symbols and navigation; Enter still types Enter when tapped. Keep holding it and add Tab for F1–F12. All three keys of a split spacebar start as Space and can be remapped separately in VIA.

The 46 matrix inputs cover 47 switch positions. The 2.25U right Shift and the 1.25U right Shift share row 2, column 11. On row 3 the 6U bar uses column 5 and the three 2U keys use columns 3, 5 and 7. Column and row numbers start at zero.

The optional active-high indicators show Caps Lock (LED1, PA1), Num Lock (LED2, PA6), Scroll Lock (LED3, PA10) and layer 1 (LED4, PA9).

## QMK

```sh
qmk compile -kb myfi/mf50_archipelago -km default
qmk compile -kb myfi/mf50_archipelago -km via
```

For VIA, flash the via build and load the definition above. Choose the Right Shift, Bottom modifiers and Space options that match the installed switches.
