#include "BluetoothSerial.h"
#include <ESP32Servo.h>

BluetoothSerial SerialBT;

// عنوان HC-05 بتاعك
uint8_t hc05[6] = {0x00, 0x00, 0x13, 0x01, 0x53, 0x86};

// موتور درايفر
const int IN1 = 25, IN2 = 26, IN3 = 27, IN4 = 33;

// سيرفو
const int SERVO1_PIN = 32, SERVO2_PIN = 13, SERVO3_PIN = 14;
Servo s1, s2, s3;
const int POS3_OFF = 90;
const int POS3_ON  = 10;

const int POS1_OFF = 5;
const int POS1_ON  = 40;

const int POS2_OFF = 45;
const int POS2_ON  = 0;
// ----- إعدادات التتابع -----
const unsigned long SERVO_DELAY_MS = 1000;  // المهلة بين السيرفو 1+2 والسيرفو 3
const bool REVERSE_ON_OFF = true;           // true = في الإيقاف يبدأ بسيرفو 3

unsigned long lastRx = 0, lastStatus = 0;
unsigned long msgCount = 0;
char lastCmd = '?';
int  lastServoState = -1;
bool timeoutPrinted = false;
bool wasConnected = false;

// حالة التتابع
bool seqActive = false;
bool seqTarget = false;
unsigned long seqStart = 0;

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
    Serial.print(">> Motor -> ");
    Serial.println(motorName(cmd));
    lastCmd = cmd;
  }
}

void movePair(bool on) {
  s1.write(on ? POS1_ON : POS1_OFF);
  s2.write(on ? POS2_ON : POS2_OFF);
  Serial.print(">> Servo 1+2 -> ");
  Serial.println(on ? "ON (90 deg)" : "OFF (10 deg)");
}

void moveSingle(bool on) {
  s3.write(on ? POS3_ON : POS3_OFF);
  Serial.print(">> Servo 3   -> ");
  Serial.println(on ? "ON (90 deg)" : "OFF (10 deg)");
}

// هل المجموعة الأولى هي سيرفو 1+2؟
bool pairFirst(bool target) {
  if (target) return true;        // ON: 1+2 الأول
  return !REVERSE_ON_OFF;         // OFF: حسب الإعداد
}

void firstStep(bool target) {
  if (pairFirst(target)) movePair(target);
  else                   moveSingle(target);
}

void secondStep(bool target) {
  if (pairFirst(target)) moveSingle(target);
  else                   movePair(target);
}

void handleServoState(int state) {
  if (state == lastServoState) return;

  if (lastServoState == -1) {
    // أول رسالة: حط السيرفوهات في وضعها فوراً من غير تتابع
    movePair(state);
    moveSingle(state);
  } else {
    Serial.println(">> Servo sequence started");
    firstStep(state);
    seqTarget = state;
    seqStart = millis();
    seqActive = true;
  }
  lastServoState = state;
}

void updateSequence() {
  if (seqActive && millis() - seqStart >= SERVO_DELAY_MS) {
    secondStep(seqTarget);
    seqActive = false;
    Serial.println(">> Servo sequence done");
  }
}

void setup() {
  Serial.begin(115200);
  delay(500);
  Serial.println();
  Serial.println("=== ESP32 Started ===");

  pinMode(IN1, OUTPUT); pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT); pinMode(IN4, OUTPUT);
  drive('S');

  s1.setPeriodHertz(50);
  s2.setPeriodHertz(50);
  s3.setPeriodHertz(50);
  s1.attach(SERVO1_PIN, 600, 2300);
  s2.attach(SERVO2_PIN, 600, 2300);
  s3.attach(SERVO3_PIN, 600, 2300);
  s1.write(POS1_OFF);
  s2.write(POS2_OFF);
  s3.write(POS3_OFF);
  Serial.println("Servos attached (32, 13, 14)");

  SerialBT.setPin("1234", 4);
  SerialBT.begin("ESP32_Master", true);
  SerialBT.setTimeout(50);

  Serial.print("Target HC-05 MAC: ");
  for (int i = 0; i < 6; i++) {
    if (hc05[i] < 0x10) Serial.print("0");
    Serial.print(hc05[i], HEX);
    if (i < 5) Serial.print(":");
  }
  Serial.println();
}

void loop() {
  // ---------- حالة الاتصال ----------
  if (!SerialBT.connected()) {
    if (wasConnected) {
      Serial.println("!!! DISCONNECTED from HC-05 !!!");
      wasConnected = false;
    }
    drive('S');
    Serial.println("Connecting to HC-05...");
    if (!SerialBT.connect(hc05, 1)) {
      Serial.println("Connection failed, retrying in 2s...");
      delay(2000);
      return;
    }
    wasConnected = true;
    lastRx = millis();
    timeoutPrinted = false;
    msgCount = 0;
    lastServoState = -1;     // أول رسالة بعد الاتصال تتطبق فوراً
    Serial.println("====================================");
    Serial.println("   CONNECTED to HC-05 successfully  ");
    Serial.println("====================================");
  }

  // ---------- استقبال البيانات (حرفين: حركة + سيرفو) ----------
  if (SerialBT.available()) {
    String line = SerialBT.readStringUntil('\n');
    line.trim();

    if (line.length() == 2) {
      lastRx = millis();
      timeoutPrinted = false;
      msgCount++;

      Serial.print("[#");
      Serial.print(msgCount);
      Serial.print("] Received: ");
      Serial.println(line);

      drive(line[0]);
      handleServoState(line[1] == '1');
    } else if (line.length() > 0) {
      Serial.println("Bad data: [" + line + "]");
    }
  }

  // ---------- تتابع السيرفو ----------
  updateSequence();

  // ---------- حالة كل ثانيتين ----------
  if (millis() - lastStatus >= 2000) {
    lastStatus = millis();
    Serial.print("Status: ");
    Serial.print(SerialBT.connected() ? "CONNECTED" : "NOT CONNECTED");
    Serial.print(" | messages: ");
    Serial.print(msgCount);
    Serial.print(" | last data ");
    Serial.print(millis() - lastRx);
    Serial.println(" ms ago");
  }

  // ---------- أمان ----------
  if (millis() - lastRx > 1000) {
    drive('S');
    if (!timeoutPrinted) {
      Serial.println("No data for 1s -> safety STOP");
      timeoutPrinted = true;
    }
  }
}