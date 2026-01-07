#include <Arduino.h>
#include <NimBLEDevice.h>
#include "protocol.h"

static NimBLEServer* server = nullptr;

static const char* SERVICE_UUID = "6E400001-B5A3-F393-E0A9-E50E24DCCA9E";
static const char* INPUT_UUID   = "6E400002-B5A3-F393-E0A9-E50E24DCCA9E";
static const char* STATUS_UUID  = "6E400003-B5A3-F393-E0A9-E50E24DCCA9E";

static NimBLECharacteristic* statusChar = nullptr;

class InputCallbacks : public NimBLECharacteristicCallbacks {
  void onWrite(NimBLECharacteristic* chr) override {
    std::string value = chr->getValue();
    Packet pkt{};
    if (!parsePacket((const uint8_t*)value.data(), value.size(), pkt)) {
#if DEBUG
      Serial.println("ERR: parsePacket failed");
#endif
      return;
    }

    if (pkt.type == TEXT) {
      Serial.write(pkt.payload, pkt.len);
      Serial.println();
    } else if (pkt.type == CTRL) {
      if (pkt.len >= 1) {
        uint8_t c = pkt.payload[0];
        if (c == 0x01) Serial.println("[BACKSPACE]");
        else if (c == 0x02) Serial.println("[ENTER]");
        else if (c == 0x03) Serial.println("[TAB]");
        else Serial.println("[CTRL:UNKNOWN]");
      }
    } else if (pkt.type == PING) {
      if (statusChar) {
        std::string pong = "PONG:" + std::to_string(pkt.seq);
        statusChar->setValue(pong);
        statusChar->notify();
      }
    }
  }
};

void bleSetup() {
  NimBLEDevice::init("BLEKeyboardPOC");
  server = NimBLEDevice::createServer();
  NimBLEService* service = server->createService(SERVICE_UUID);

  NimBLECharacteristic* inputChar = service->createCharacteristic(
    INPUT_UUID,
    NIMBLE_PROPERTY::WRITE | NIMBLE_PROPERTY::WRITE_NR
  );
  inputChar->setCallbacks(new InputCallbacks());

  statusChar = service->createCharacteristic(
    STATUS_UUID,
    NIMBLE_PROPERTY::NOTIFY
  );
  statusChar->setValue("READY");

  service->start();

  NimBLEAdvertising* adv = NimBLEDevice::getAdvertising();
  adv->addServiceUUID(SERVICE_UUID);
  adv->start();

  Serial.println("BLE READY");
}
