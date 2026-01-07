#!/usr/bin/env bash
set -euo pipefail

grep -q "protocolVersion (1)" spec/02-packet-format.md
grep -q "out.version != 1" firmware/esp32-s3/src/protocol.cpp
