export type PacketType = 0x01 | 0x02 | 0x03;

export function encodePacket(args: {
  version: number;
  type: PacketType;
  seq: number;
  payload: Uint8Array;
}): Uint8Array {
  const { version, type, seq, payload } = args;

  if (payload.length > 128) throw new Error("payload too large");
  const out = new Uint8Array(4 + payload.length);

  out[0] = version;
  out[1] = type;
  out[2] = seq & 0xff;
  out[3] = payload.length & 0xff;
  out.set(payload, 4);

  return out;
}
