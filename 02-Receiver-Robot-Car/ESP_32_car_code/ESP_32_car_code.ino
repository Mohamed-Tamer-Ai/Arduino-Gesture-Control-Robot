#include "BluetoothSerial.h"
#include <ESP32Servo.h>

BluetoothSerial SerialBT;
uint8_t hc05[6] = {0x00, 0x00, 0x13, 0x01, 0x53, 0x86};

// موتور درايفر
const int IN1 = 25, IN2 = 26, IN3 = 27, IN4 = 33;

// سيرفو
Servo s1, s2, s3;
const int POS_OFF = 0;
const int POS_ON  = 90;

unsigned long lastRx = 0;
int lastPair = -1, lastSingle = -1;
char lastCmd = '?';
String prevLine = "";
bool timeoutPrinted = false;

const char* motorName(char c) {
  switch (c) {
    case 'F': return "FORWARD";
    case 'B': return "BACKWARD";
    case 'L': return "LEFT";
    case 'R': return "RIGHT";
    default:  return "STOP";
  }
}

void motor(bool a, bool b, bool c, bool d) {
  digitalWrite(IN1, a);
  digitalWrite(IN2, b);
  digitalWrite(IN3, c);
  digitalWrite(IN4, d);
}

void drive(char cmd) {
  switch (cmd) {
    case 'F': motor(1, 0, 1, 0); break;
    case 'B': motor(0, 1, 0, 1); break;
    case 'L': motor(0, 1, 1, 0); break;
    case 'R': motor(1, 0, 0, 1); break;
    default:  motor(0, 0, 0, 0);
  }
  if (cmd != lastCmd) {
    Serial.print("Motor -> ");
    Serial.println(motorName(cmd));
    lastCmd = cmd;
  }
}

void setServos(int pair, int single) {
  if (pair != lastPair) {
    s1.write(pair ? POS_ON : POS_OFF);
    s2.write(pair ? POS_ON : POS_OFF);
    Serial.print("Servo 1+2 -> ");
    Serial.print(pair ? "ON  (" : "OFF (");
    Serial.print(pair ? POS_ON : POS_OFF);
    Serial.println(" deg)");
    lastPair = pair;
  }
  if (single != lastSingle) {
    s3.write(single ? POS_ON : POS_OFF);
    Serial.print("Servo 3   -> ");
    Serial.print(single ? "ON  (" : "OFF (");
    Serial.print(single ? POS_ON : POS_OFF);
    Serial.println(" deg)");
    lastSingle = single;
  }
}

void setup() {
  Serial.begin(115200);
  Serial.println("=== ESP32 Started ===");

  pinMode(IN1, OUTPUT); pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT); pinMode(IN4, OUTPUT);
  drive('S');

  s1.attach(18);
  s2.attach(19);
  s3.attach(23);
  Serial.println("Servos attached (18, 19, 23)");

  SerialBT.setPin("1234", 4);
  SerialBT.begin("ESP32_Master", true);
  SerialBT.setTimeout(50);
}

void loop() {
  if (!SerialBT.connected()) {
    drive('S');
    Serial.println("Connecting to HC-05...");
    if (!SerialBT.connect(hc05)) {
      Serial.println("Connection failed, retrying in 2s...");
      delay(2000);
      return;
    }
    Serial.println("Connected to HC-05!");
    lastRx = millis();
    timeoutPrinted = false;
  }

  if (SerialBT.available()) {
    String line = SerialBT.readStringUntil('\n');
    line.trim();

    if (line.length() == 3) {
      lastRx = millis();
      timeoutPrinted = false;

      if (line != prevLine) {
        Serial.println("Received: " + line);
        prevLine = line;
      }

      drive(line[0]);
      setServos(line[1] == '1', line[2] == '1');
    } else if (line.length() > 0) {
      Serial.println("Bad data: [" + line + "]");
    }
  }

  // أمان: لو مفيش بيانات لمدة نص ثانية، وقّف الموتور
  if (millis() - lastRx > 500) {
    drive('S');
    if (!timeoutPrinted) {
      Serial.println("No data for 500ms -> safety STOP");
      timeoutPrinted = true;
    }
  }
}