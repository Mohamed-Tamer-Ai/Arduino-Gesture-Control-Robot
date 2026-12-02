/*
 * Arduino: Gesture Control Robot — Baseline 4WD Receiver (Arduino UNO)
 * -------------------------------------------------------------------
 * Architecture Track A (Baseline 4WD):
 *   - Board: Arduino UNO
 *   - Motor Driver: L298N (driving 4 DC motors wired in left/right pairs)
 *   - Bluetooth: HC-05 (configured as Slave at 115200 baud rate)
 *   - Power: 3 x 3.7V Lithium batteries in series (~11.1V) -> L298N 12V input
 *   - Commands accepted: 'F' (Forward), 'B' (Backward), 'L' (Left), 'R' (Right), 'S' (Stop)
 */

#include <SoftwareSerial.h>

// HC-05 Bluetooth Slave connected via SoftwareSerial (or Hardware RX/TX 0,1)
// Note: Hardware Serial (0,1) supports 115200 reliably; disconnect HC-05 while uploading!
#define USE_HARDWARE_SERIAL false

#if !USE_HARDWARE_SERIAL
SoftwareSerial btSerial(10, 11); // RX, TX
#endif

// L298N Motor Driver Pins (Left pair & Right pair for 4WD)
const int ENA = 5;   // PWM speed Left motors
const int IN1 = 6;
const int IN2 = 7;

const int IN3 = 8;
const int IN4 = 9;
const int ENB = 3;   // PWM speed Right motors

const int DRIVE_SPEED = 200; // 0 - 255
const int TURN_SPEED  = 180;

unsigned long lastCommandMs = 0;
const unsigned long SAFETY_TIMEOUT_MS = 500; // Fail-safe stop if signal lost

void setMotors(bool a, bool b, bool c, bool d, int leftSpd, int rightSpd) {
  digitalWrite(IN1, a);
  digitalWrite(IN2, b);
  digitalWrite(IN3, c);
  digitalWrite(IN4, d);
  analogWrite(ENA, leftSpd);
  analogWrite(ENB, rightSpd);
}

void drive(char cmd) {
  switch (cmd) {
    case 'F': setMotors(HIGH, LOW,  HIGH, LOW,  DRIVE_SPEED, DRIVE_SPEED); break; // Forward
    case 'B': setMotors(LOW,  HIGH, LOW,  HIGH, DRIVE_SPEED, DRIVE_SPEED); break; // Backward
    case 'L': setMotors(LOW,  HIGH, HIGH, LOW,  TURN_SPEED,  TURN_SPEED);  break; // Left
    case 'R': setMotors(HIGH, LOW,  LOW,  HIGH, TURN_SPEED,  TURN_SPEED);  break; // Right
    case 'S':
    default:  setMotors(LOW,  LOW,  LOW,  LOW,  0,           0);           break; // Stop
  }
}

void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  pinMode(ENB, OUTPUT);
  drive('S');

#if USE_HARDWARE_SERIAL
  Serial.begin(115200);
#else
  Serial.begin(9600);
  btSerial.begin(115200); // Configured HC-05 Slave baud rate (can be changed to 9600 if needed)
  Serial.println("=== Arduino UNO 4WD Gesture Receiver Ready ===");
#endif
}

void loop() {
#if USE_HARDWARE_SERIAL
  if (Serial.available()) {
    char cmd = Serial.read();
    if (cmd == 'F' || cmd == 'B' || cmd == 'L' || cmd == 'R' || cmd == 'S') {
      drive(cmd);
      lastCommandMs = millis();
    }
  }
#else
  if (btSerial.available()) {
    char cmd = btSerial.read();
    // Compatible with both single-char ('F') and 3-char ("F10\n") frames
    if (cmd == 'F' || cmd == 'B' || cmd == 'L' || cmd == 'R' || cmd == 'S') {
      drive(cmd);
      lastCommandMs = millis();
    }
  }
#endif

  // Fail-safe: stop motors if no command received for 500ms
  if (millis() - lastCommandMs > SAFETY_TIMEOUT_MS) {
    drive('S');
  }
}
