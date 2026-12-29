# MF50-Hello firmware

[VIA](via.json) · [default](keymaps/default/keymap.c)

VIA offers a choice for Backspace, Right Shift, the spacebar and the numpad 0, + and Enter keys. With a 2u vertical key, the upper switch position sends the key: + on top and Enter below.

Matrix 2,11 is the 2.25u Right Shift, and 3,4 and 3,7 are the split spacebar.

## QMK

`qmk_firmware/keyboards/myfi/mf50_hello/`

```sh
qmk compile -kb myfi/mf50_hello -km default
```
