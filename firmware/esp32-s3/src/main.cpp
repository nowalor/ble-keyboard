#include <Arduino.h>
#include "ble.h"

void setup() {
  Serial.begin(115200);
  Serial.println("BOOT");
  bleSetup();
}

void loop() {
  delay(10);
}
