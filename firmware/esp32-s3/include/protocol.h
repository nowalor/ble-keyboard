#pragma once
#include <stdint.h>
#include <stddef.h>

enum PacketType : uint8_t {
  TEXT = 0x01,
  CTRL = 0x02,
  PING = 0x03
};

struct Packet {
  uint8_t version;
  uint8_t type;
  uint8_t seq;
  uint8_t len;
  const uint8_t* payload;
};

bool parsePacket(const uint8_t* data, size_t size, Packet& out);
