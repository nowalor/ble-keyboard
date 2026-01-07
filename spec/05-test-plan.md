# Test Plan

## Mobile
- Unit tests for packet encoding
- Unit tests for invalid payload lengths

## Firmware
- Unit tests for packet parsing:
  - valid TEXT packet
  - invalid version
  - invalid length (mismatch)
  - payloadLength > 128
