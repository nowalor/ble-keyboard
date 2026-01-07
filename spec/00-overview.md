# Overview

Goal: Type text in the mobile app, send it over BLE to an ESP32-S3, log it over Serial, and optionally emit USB HID keyboard output to a computer.

Phases:
1. Mobile → BLE → Firmware → Serial log
2. Mobile → BLE → Firmware → USB HID output

Protocol is defined in 02-packet-format.md.
BLE service is defined in 01-ble-gatt.md.
