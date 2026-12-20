#include <Wire.h>
#include <SoftwareSerial.h>

SoftwareSerial bt(A1, A0);      // RX = A1, TX = A0
const int BTN = A2;             // الزرار الوحيد
const int MPU = 0x68;
const int LIMIT = 5500;         // حساسية الميل

bool servoState = false;
bool lastBtn = false;
unsigned long lastSend = 0, lastDebug = 0;

int16_t ax = 0, ay = 0;
String lastMsg = "";

const char* motorName(char c) {
  switch (c) {
    case 'F': return "FORWARD";
    case 'B': return "BACKWARD";
    case 'L': return "LEFT";
    case 'R': return "RIGHT";
    default:  return "STOP";
  }
}

char readMotor() {
  Wire.beginTransmission(MPU);
  Wire.write(0x3B);
  Wire.endTransmission(false);
  Wire.requestFrom(MPU, 4, true);

  ax = Wire.read() << 8;
  ax |= Wire.read();
  ay = Wire.read() << 8;
  ay |= Wire.read();

  if (abs(ax) > abs(ay)) {
    if (ax > LIMIT)  return 'F';
    if (ax < -LIMIT) return 'R';
  } else {
    if (ay > LIMIT)  return 'B';
    if (ay < -LIMIT) return 'L';
  }
  return 'S';
}

void setup() {
  Serial.begin(9600);
  pinMode(BTN, INPUT);          // زرار pull-down خارجي
  bt.begin(9600);

  Wire.begin();
  Wire.beginTransmission(MPU);
  Wire.write(0x6B);
  Wire.write(0);
  byte err = Wire.endTransmission(true);

  Serial.println("=== Nano Started ===");
  if (err == 0) Serial.println("MPU6050: OK");
  else          Serial.println("MPU6050: NOT FOUND (check SDA/SCL)");
}

void loop() {
  bool pressed = (digitalRead(BTN) == HIGH);

  if (pressed && !lastBtn) {
    servoState = !servoState;
    Serial.print("Button pressed -> Servos = ");
    Serial.println(servoState ? "ON" : "OFF");
  }
  lastBtn = pressed;

  if (millis() - lastSend >= 100) {
    lastSend = millis();

    char m = readMotor();
    String msg = "";
    msg += m;
    msg += servoState ? '1' : '0';

    bt.print(msg);
    bt.print('\n');

    if (msg != lastMsg) {
      Serial.print("Sent: ");
      Serial.print(msg);
      Serial.print("  (Motor: ");
      Serial.print(motorName(m));
      Serial.println(")");
      lastMsg = msg;
    }
  }

  if (millis() - lastDebug >= 500) {
    lastDebug = millis();
    Serial.print("MPU raw -> ax=");
    Serial.print(ax);
    Serial.print("  ay=");
    Serial.println(ay);
  }

  delay(20);   // debounce
}