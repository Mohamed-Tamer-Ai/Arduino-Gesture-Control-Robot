#include <BluetoothSerial.h>
#include <ESP32Servo.h>

constexpr uint8_t LEFT_MOTOR_IN1_PIN   = 26;
constexpr uint8_t LEFT_MOTOR_IN2_PIN   = 27;
constexpr uint8_t RIGHT_MOTOR_IN3_PIN  = 14;
constexpr uint8_t RIGHT_MOTOR_IN4_PIN  = 12;
constexpr uint8_t LEFT_MOTOR_ENA_PIN   = 25;
constexpr uint8_t RIGHT_MOTOR_ENB_PIN  = 33;

constexpr uint8_t LEFT_ARM_SERVO_PIN   = 18;
constexpr uint8_t RIGHT_ARM_SERVO_PIN  = 19;
constexpr uint8_t CENTER_BODY_SERVO_PIN= 23;

constexpr uint8_t LEFT_LED_PIN = 4;
constexpr uint8_t RIGHT_LED_PIN = 15;
constexpr uint8_t BUZZER_PIN = 5;

constexpr char CMD_FORWARD = 'F';
constexpr char CMD_BACKWARD  = 'B';
constexpr char CMD_LEFT = 'L';
constexpr char CMD_RIGHT = 'R';
constexpr char CMD_STOP = 'S';
constexpr char CMD_TRANSFORM = 'T';

// سرعة المواتير من 0 إلى 255
constexpr uint8_t DRIVE_SPEED  = 120;
constexpr uint8_t TURN_SPEED = 100; 
constexpr uint8_t MOTOR_STOP  = 0;

// الزوايا النهائيه في حاله وضع العربيه
constexpr uint8_t CAR_CENTER_ANGLE = 0;
constexpr uint8_t CAR_LEFT_ANGLE   = 0;
constexpr uint8_t CAR_RIGHT_ANGLE  = 180;

// الزوايا النهائيه في حاله وضع الروبوت
constexpr uint8_t ROBOT_CENTER_ANGLE = 95;
constexpr uint8_t ROBOT_LEFT_ANGLE   = 120;
constexpr uint8_t ROBOT_RIGHT_ANGLE  = 60;

// سرعه حركه السيرفو كل ما تزيد كل ما تكون الحركه ابطأ
constexpr uint8_t SERVO_STEP_DELAY_MS = 15;

BluetoothSerial SerialBT;

Servo leftArmServo;
Servo rightArmServo;
Servo centerBodyServo;

bool isRobotMode = false; 

// الزوايا خليتها في وضع العربيه في البدايه
uint8_t currentCenterAngle = CAR_CENTER_ANGLE;
uint8_t currentLeftAngle   = CAR_LEFT_ANGLE;
uint8_t currentRightAngle  = CAR_RIGHT_ANGLE;


void setupPins() {
  pinMode(LEFT_MOTOR_IN1_PIN, OUTPUT);
  pinMode(LEFT_MOTOR_IN2_PIN, OUTPUT);
  pinMode(RIGHT_MOTOR_IN3_PIN, OUTPUT);
  pinMode(RIGHT_MOTOR_IN4_PIN, OUTPUT);
  pinMode(LEFT_MOTOR_ENA_PIN, OUTPUT);
  pinMode(RIGHT_MOTOR_ENB_PIN, OUTPUT);

  pinMode(LEFT_LED_PIN, OUTPUT);
  pinMode(RIGHT_LED_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
}

void setupServos() {
  // تخصيص مؤقتات من اجل السيرفو فقط بيقولوا مهمه بس مش عارف ليه
  ESP32PWM::allocateTimer(0);
  ESP32PWM::allocateTimer(1);
  ESP32PWM::allocateTimer(2);

  leftArmServo.setPeriodHertz(50);
  rightArmServo.setPeriodHertz(50);
  centerBodyServo.setPeriodHertz(50);

  leftArmServo.attach(LEFT_ARM_SERVO_PIN, 500, 2400);
  rightArmServo.attach(RIGHT_ARM_SERVO_PIN, 500, 2400);
  centerBodyServo.attach(CENTER_BODY_SERVO_PIN, 500, 2400);

  centerBodyServo.write(CAR_CENTER_ANGLE);
  leftArmServo.write(CAR_LEFT_ANGLE);
  rightArmServo.write(CAR_RIGHT_ANGLE);
}

void setMotorSpeed(uint8_t leftSpeed, uint8_t rightSpeed) {
  analogWrite(LEFT_MOTOR_ENA_PIN, leftSpeed);
  analogWrite(RIGHT_MOTOR_ENB_PIN, rightSpeed);
}

void moveForward() {
  digitalWrite(LEFT_MOTOR_IN1_PIN, HIGH);
  digitalWrite(LEFT_MOTOR_IN2_PIN, LOW);
  digitalWrite(RIGHT_MOTOR_IN3_PIN, HIGH);
  digitalWrite(RIGHT_MOTOR_IN4_PIN, LOW);
  setMotorSpeed(DRIVE_SPEED, DRIVE_SPEED);
}

void moveBackward() {
  digitalWrite(LEFT_MOTOR_IN1_PIN, LOW);
  digitalWrite(LEFT_MOTOR_IN2_PIN, HIGH);
  digitalWrite(RIGHT_MOTOR_IN3_PIN, LOW);
  digitalWrite(RIGHT_MOTOR_IN4_PIN, HIGH);
  setMotorSpeed(DRIVE_SPEED, DRIVE_SPEED);
}

void turnLeft() {
  digitalWrite(LEFT_MOTOR_IN1_PIN, LOW);
  digitalWrite(LEFT_MOTOR_IN2_PIN, HIGH);
  digitalWrite(RIGHT_MOTOR_IN3_PIN, HIGH);
  digitalWrite(RIGHT_MOTOR_IN4_PIN, LOW);
  setMotorSpeed(TURN_SPEED, TURN_SPEED);
}

void turnRight() {
  digitalWrite(LEFT_MOTOR_IN1_PIN, HIGH);
  digitalWrite(LEFT_MOTOR_IN2_PIN, LOW);
  digitalWrite(RIGHT_MOTOR_IN3_PIN, LOW);
  digitalWrite(RIGHT_MOTOR_IN4_PIN, HIGH);
  setMotorSpeed(TURN_SPEED, TURN_SPEED);
}

void stopMotors() {
  digitalWrite(LEFT_MOTOR_IN1_PIN, LOW);
  digitalWrite(LEFT_MOTOR_IN2_PIN, LOW);
  digitalWrite(RIGHT_MOTOR_IN3_PIN, LOW);
  digitalWrite(RIGHT_MOTOR_IN4_PIN, LOW);
  setMotorSpeed(MOTOR_STOP, MOTOR_STOP);
}

 // دوال السيرفو والتحول shit shit shit
void moveServoSmooth(Servo &servo, uint8_t &currentAngle, uint8_t targetAngle) {
  if (currentAngle == targetAngle) return;

  int8_t step = (targetAngle > currentAngle) ? 1 : -1;
  while (currentAngle != targetAngle) {
    currentAngle += step;
    servo.write(currentAngle);
    delay(SERVO_STEP_DELAY_MS);
  }
}

// void playTransformFeedback(bool toRobot) {
//   digitalWrite(LEFT_LED_PIN, HIGH);
//   digitalWrite(RIGHT_LED_PIN, HIGH);

//   if (toRobot) {
//     tone(BUZZER_PIN, 1000, 150);
//     delay(180);
//     tone(BUZZER_PIN, 1500, 200);
//   } else {
//     tone(BUZZER_PIN, 1500, 150);
//     delay(180);
//     tone(BUZZER_PIN, 1000, 200);
//   }
//   delay(220);
//   noTone(BUZZER_PIN);
// }

void transformToRobot() {
  stopMotors();
  // playTransformFeedback(true);

  moveServoSmooth(centerBodyServo, currentCenterAngle, ROBOT_CENTER_ANGLE);
  
  moveServoSmooth(leftArmServo, currentLeftAngle, ROBOT_LEFT_ANGLE);
  moveServoSmooth(rightArmServo, currentRightAngle, ROBOT_RIGHT_ANGLE);

  isRobotMode = true;
}

void transformToCar() {
  stopMotors();
  // playTransformFeedback(false);

  moveServoSmooth(leftArmServo, currentLeftAngle, CAR_LEFT_ANGLE);
  moveServoSmooth(rightArmServo, currentRightAngle, CAR_RIGHT_ANGLE);

  moveServoSmooth(centerBodyServo, currentCenterAngle, CAR_CENTER_ANGLE);


  isRobotMode = false;
}

void toggleTransformation() {
  if (isRobotMode) {
    transformToCar();
  } else {
    transformToRobot();
  }
}

void handleBluetoothCommand(char command) {
  if (command == CMD_TRANSFORM) {
    toggleTransformation();
    return;
  }

  //منع تحريك العجل إذا كان في وضع  الروبوت
  if (isRobotMode) {
    stopMotors();
    return;
  }

  switch (command) {
    case CMD_FORWARD:
      moveForward();
      break;
    case CMD_BACKWARD:
      moveBackward();
      break;
    case CMD_LEFT:
      turnLeft();
      break;
    case CMD_RIGHT:
      turnRight();
      break;
    case CMD_STOP:
    default:
      stopMotors();
      break;
  }
}

void setup() {
  Serial.begin(115200);
  setupPins();
  stopMotors();
  setupServos();


}

void loop() {
  if (SerialBT.available()) {
    char incomingCmd = SerialBT.read();
    Serial.print("Command: ");
    Serial.println(incomingCmd);
    handleBluetoothCommand(incomingCmd);
  }
}