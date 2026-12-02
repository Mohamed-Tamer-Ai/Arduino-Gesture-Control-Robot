#include <Wire.h>
#include <SoftwareSerial.h>

SoftwareSerial bt(A0, A1);      // RX, TX
const int BTN1 = A2;            // سيرفو 1+2
const int BTN2 = A3;            // سيرفو 3
const int MPU = 0x68;
const int LIMIT = 5000;         // حساسية الميل

bool servoPair = false;
bool servoSingle = false;
bool last1 = false, last2 = false;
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
    if (ax < -LIMIT) return 'B';
  } else {
    if (ay > LIMIT)  return 'R';
    if (ay < -LIMIT) return 'L';
  }
  return 'S';
}

void setup() {
  Serial.begin(9600);
  pinMode(BTN1, INPUT);
  pinMode(BTN2, INPUT);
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
  bool p1 = (digitalRead(BTN1) == HIGH);
  bool p2 = (digitalRead(BTN2) == HIGH);

  if (p1 && !last1) {
    servoPair = !servoPair;
    Serial.print("Button 1 pressed -> Servo 1+2 = ");
    Serial.println(servoPair ? "ON" : "OFF");
  }
  if (p2 && !last2) {
    servoSingle = !servoSingle;
    Serial.print("Button 2 pressed -> Servo 3 = ");
    Serial.println(servoSingle ? "ON" : "OFF");
  }
  last1 = p1;
  last2 = p2;

  if (millis() - lastSend >= 100) {
    lastSend = millis();

    char m = readMotor();
    String msg = "";
    msg += m;
    msg += servoPair ? '1' : '0';
    msg += servoSingle ? '1' : '0';

    bt.print(msg);
    bt.print('\n');

    // اطبع بس لما الرسالة تتغير
    if (msg != lastMsg) {
      Serial.print("Sent: ");
      Serial.print(msg);
      Serial.print("  (Motor: ");
      Serial.print(motorName(m));
      Serial.println(")");
      lastMsg = msg;
    }
  }

  // قراءات الـ MPU كل نص ثانية
  if (millis() - lastDebug >= 500) {
    lastDebug = millis();
    Serial.print("MPU raw -> ax=");
    Serial.print(ax);
    Serial.print("  ay=");
    Serial.println(ay);
  }

  delay(20);
}