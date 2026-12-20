#include "BluetoothSerial.h"

BluetoothSerial SerialBT;

void setup() {
  Serial.begin(115200);
  SerialBT.begin("ESP32_Scanner", true);   // Master mode
}

void loop() {
  Serial.println("\nScanning (10s)...");
  BTScanResults* res = SerialBT.discover(10000);

  if (res == nullptr || res->getCount() == 0) {
    Serial.println("No devices found.");
  } else {
    for (int i = 0; i < res->getCount(); i++) {
      BTAdvertisedDevice* d = res->getDevice(i);
      String mac  = String(d->getAddress().toString().c_str());
      String name = String(d->getName().c_str());
      if (name.length() == 0) name = "(no name)";
      Serial.print(i);
      Serial.print(": ");
      Serial.print(name);
      Serial.print("  |  ");
      Serial.println(mac);
    }
  }
  delay(3000);
}