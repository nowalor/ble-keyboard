import { describe, it, expect } from "vitest";
import { encodePacket } from "../src/protocol/encode";

describe("protocol v1", () => {
  it("encodes text packet", () => {
    const payload = new TextEncoder().encode("hi");
    const pkt = encodePacket({ version: 1, type: 0x01, seq: 7, payload });

    expect(Array.from(pkt)).toEqual([1, 0x01, 7, 2, 104, 105]);
  });

  it("rejects too large payload", () => {
    const payload = new Uint8Array(129);
    expect(() =>
      encodePacket({ version: 1, type: 0x01, seq: 0, payload })
    ).toThrow("payload too large");
  });
});
