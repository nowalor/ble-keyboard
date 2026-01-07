# BLE GATT Spec

Device role: ESP32-S3 is BLE peripheral (GATT server)
Client: Mobile app

## Service UUID
- 6E400001-B5A3-F393-E0A9-E50E24DCCA9E (example UUID, can change)

## Characteristics
### INPUT (Write / WriteWithoutResponse)
- UUID: 6E400002-B5A3-F393-E0A9-E50E24DCCA9E
- Phone writes packets here.

### STATUS (Notify)
- UUID: 6E400003-B5A3-F393-E0A9-E50E24DCCA9E
- Firmware notifies:
  - READY
  - ERROR codes
  - protocol version
