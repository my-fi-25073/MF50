# [MF50-FTBite](../../README.md)

## [Layout](../../layouts/MF50-FTBite/README.md)

[![MF50-FTBite layout options](https://cdn.jsdelivr.net/gh/my-fi-25073/MF50@1d2e86740c6ce02359cfecd3b16e98ca80bed491/layouts/MF50-FTBite/multi-layout.png)](../../layouts/MF50-FTBite/multi-layout.json)

FTBite starts as a full FT60 board. The function row, the navigation block and the four outer bottom-row keys (**BITE**) snap off, down to a 13U board with the MF40 13W outline.

Fit has not been checked in a real FT60 or MF40 13W housing yet. Compare the board with your case before you solder or snap anything.

## USB connectors

| Connector | Where | Use |
| :--- | :--- | :--- |
| J3 · JST SH | Back, navigation block | FT60 housing, with the navigation block attached |
| J1 · JST SH | Back, left side of the main board | MF40 13W housing |
| J4 · Molex Pico-EZmate | Back, center of the main board | Either housing, if the cable reaches |

Connect only one USB cable at a time.

## Snap off the parts you don't need

Skip this to keep the full board. The parts are independent, and the rest of the board keeps working in any combination.

1. Unplug USB. If the navigation block comes off, first cut all three jumpers on the back: **VBUS**, **D-** and **D+** (JP1–JP3). J3 leaves with the block, so use J1 or J4 from then on.
2. Snap off the navigation block, then the function row, then any BITE keys your case blocks. Support the board along the row of small holes and bend the part until each tab snaps.
3. File the edges smooth and make sure no copper from the two sides touches.

The Scroll Lock LED leaves with the navigation block. The Esc and Layer LEDs leave with the function row.

## Render

![MF50-FTBite PCB, front, back and angled views](https://cdn.jsdelivr.net/gh/my-fi-25073/MF50@955a704f09982d71f52bdb934be67aeb472d82d5/images/MF50-FTBite-render.png)
