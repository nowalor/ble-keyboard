# Mobile App Behavior

## Requirements
- Connect to ESP32-S3 BLE service defined in 01-ble-gatt.md
- Subscribe to STATUS characteristic notifications
- Send packets to INPUT characteristic
- All BLE writes go through a queue/throttle layer (not implemented yet)

## Input behavior (POC)
- Use a TextInput to capture typed text.
- Compute incremental changes and send TEXT packets for added characters.
- Send CTRL BACKSPACE when deletion is detected.
