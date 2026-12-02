#include "BluetoothSerial.h"
BluetoothSerial SerialBT;

void setup() {
  Serial.begin(115200);
  SerialBT.begin("ESP32_Scan", true);
  Serial.println("Scanning (10s)...");

  BTScanResults* res = SerialBT.discover(10000);
  if (res && res->getCount() > 0) {
    for (int i = 0; i < res->getCount(); i++) {
      BTAdvertisedDevice* d = res->getDevice(i);
      Serial.print(i);
      Serial.print(": ");
      Serial.print(d->getName().c_str());
      Serial.print("  ");
      Serial.println(d->getAddress().toString().c_str());
    }
  } else {
    Serial.println("No devices found");
  }
}

void loop() {}