# BLE Keyboard POC

Type in the mobile app → send packets over BLE → ESP32-S3 logs + (optionally) emits USB HID keystrokes.

## Commands
- pnpm install
- pnpm ci

## Firmware
- cd firmware/esp32-s3
- platformio run
- platformio device monitor

## Specs
See /spec for BLE + protocol definitions.
