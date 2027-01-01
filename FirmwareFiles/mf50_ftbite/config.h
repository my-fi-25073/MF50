#pragma once

// LED: B2(Esc), A5(Caps Lock), B7(Scroll Lock), B11(Layer)
// 효과는 GPIO를 직접 켜고 끄는 소프트웨어 PWM이라 타이머를 쓰지 않는다.

#define DYNAMIC_KEYMAP_LAYER_COUNT 6
#define VIA_EEPROM_CUSTOM_CONFIG_SIZE 32
#define EECONFIG_KB_DATA_SIZE VIA_EEPROM_CUSTOM_CONFIG_SIZE
#define VIA_FIRMWARE_VERSION 0x00000001

#define USB_POLLING_INTERVAL_MS 1
