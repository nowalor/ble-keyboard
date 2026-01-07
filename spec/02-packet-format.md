# Packet Format (v1)

All writes to INPUT must be exactly one packet.

## Header
Byte 0: protocolVersion (1)
Byte 1: packetType
Byte 2: seq (0-255, wraps)
Byte 3: payloadLength (0-255)
Byte 4.. : payload bytes (payloadLength bytes)

## Packet types
0x01 TEXT
- payload: UTF-8 bytes
- firmware prints text to serial and emits corresponding HID keystrokes.

0x02 CTRL
- payload[0] = ctrlCode
- ctrlCode:
  - 0x01 BACKSPACE
  - 0x02 ENTER
  - 0x03 TAB

0x03 PING
- payload: empty
- firmware responds via STATUS notify with "PONG:<seq>"

## Constraints
- payloadLength MUST be <= 128
- Firmware MUST reject packets with incorrect payloadLength.
- Firmware MUST log rejected packets (DEBUG only).
