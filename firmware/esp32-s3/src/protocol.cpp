#include "protocol.h"

bool parsePacket(const uint8_t* data, size_t size, Packet& out) {
  if (size < 4) return false;

  out.version = data[0];
  out.type = data[1];
  out.seq = data[2];
  out.len = data[3];

  if (out.version != 1) return false;
  if (out.len > 128) return false;
  if (size != (size_t)(4 + out.len)) return false;

  out.payload = data + 4;
  return true;
}
