# Firmware Behavior

## Requirements
- Advertise BLE service/characteristics from 01-ble-gatt.md
- Accept INPUT writes and parse packets according to 02-packet-format.md
- Log received TEXT payload as UTF-8 over Serial
- Log CTRL packets as readable labels over Serial

## Debugging
- Print BOOT line at startup
- Print parsed packet info when DEBUG=1
