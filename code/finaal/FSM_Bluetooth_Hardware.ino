#include <QTRSensors.h>

// Arduino Nano Hardware Serial
#define bluetooth Serial

// =============== MOTORS ===============
#define AIN1 8
#define AIN2 9
#define BIN1 7
#define BIN2 6

#define motorPWMA 3
#define motorPWMB 5

// =============== QTR SENSORS ===============
QTRSensors qtr;

const uint8_t SensorCount = 8;
uint16_t sensorValues[SensorCount];

// =============== PD CONTROLLER ===============
double KP = 0.03;
double KD = 0.0;

const double KP_STEP = 0.005;
const double KD_STEP = 0.005;

const double KP_MIN = 0.0;
const double KP_MAX = 1.0;

const double KD_MIN = 0.0;
const double KD_MAX = 2.0;

double lastError = 0;

const int GOAL = 3500;
int Max_Speed = 125;
const int MAX_SPEED_LIMIT = 255;
const int SPEED_STEP = 5;

// =============== FINITE STATE MACHINE ===============
enum RobotState {
  IDLE,
  CALIBRATING,
  RUNNING
};

RobotState currentState = IDLE;

// Calibration
uint16_t calibrationCounter = 0;
const uint16_t CALIBRATION_SAMPLES = 400;


// =============== MOTOR CONTROL ===============
void stopMotors() {

  analogWrite(motorPWMA, 0);
  analogWrite(motorPWMB, 0);

  digitalWrite(AIN1, LOW);
  digitalWrite(AIN2, LOW);

  digitalWrite(BIN1, LOW);
  digitalWrite(BIN2, LOW);
}

void setMotorSpeeds(int speedA, int speedB) {

  digitalWrite(AIN1, HIGH);
  digitalWrite(AIN2, LOW);

  digitalWrite(BIN1, HIGH);
  digitalWrite(BIN2, LOW);

  analogWrite(motorPWMA, speedA);
  analogWrite(motorPWMB, speedB);
}


// =============== DISPLAY GAINS ===============
void printGains() {

  bluetooth.print("KP: ");
  bluetooth.print(KP, 3);

  bluetooth.print(" | KD: ");
  bluetooth.println(KD, 3);
}


// =============== STATE TRANSITIONS ===============
void changeState(RobotState newState) {

  if (currentState == newState) return;

  stopMotors();

  currentState = newState;

  switch (currentState) {

    case IDLE:

      bluetooth.println("IDLE");
      digitalWrite(LED_BUILTIN, LOW);
      break;

    case CALIBRATING:

      bluetooth.println("CALIBRATING");

      calibrationCounter = 0;
      digitalWrite(LED_BUILTIN, HIGH);
      break;

    case RUNNING:

      bluetooth.println("RUNNING");

      lastError = 0;
      digitalWrite(LED_BUILTIN, LOW);
      break;
  }
}


// =============== BLUETOOTH COMMANDS ===============
void readBluetooth() {

  while (bluetooth.available()) {

    char command = bluetooth.read();

    switch (command) {

      // State commands
      case 'I':
      case 'i':
        changeState(IDLE);
        break;

      case 'C':
      case 'c':
        changeState(CALIBRATING);
        break;

      case 'R':
      case 'r':
        changeState(RUNNING);
        break;

      // Increase KP
      case 'Q':
      case 'q':

        KP = constrain(KP + KP_STEP, KP_MIN, KP_MAX);

        printGains();
        break;

      // Decrease KP
      case 'A':
      case 'a':

        KP = constrain(KP - KP_STEP, KP_MIN, KP_MAX);

        printGains();
        break;

      // Increase KD
      case 'W':
      case 'w':

        KD = constrain(KD + KD_STEP, KD_MIN, KD_MAX);

        printGains();
        break;

      // Decrease KD
      case 'S':
      case 's':

        KD = constrain(KD - KD_STEP, KD_MIN, KD_MAX);

        printGains();
        break;
      
      case 'M':
      case 'm':

        Max_Speed = Max_Speed + SPEED_STEP;
        bluetooth.print("MAX SPEED: ");
        bluetooth.println(Max_Speed);

        break;
    }
  }
}


// =============== CALIBRATION ===============
void calibrateSensors() {

  if (calibrationCounter < CALIBRATION_SAMPLES) {

    qtr.calibrate();
    calibrationCounter++;

  } else {

    digitalWrite(LED_BUILTIN, LOW);

    bluetooth.println("CALIBRATION COMPLETE");

    changeState(IDLE);
  }
}


// =============== LINE FOLLOWING ===============
void followLine() {

  uint16_t position = qtr.readLineBlack(sensorValues);

  int error = GOAL - position;

  int adjustment = (KP * error) + (KD * (error - lastError));

  lastError = error;

  int speedA = constrain(Max_Speed + adjustment, 0, Max_Speed);
  int speedB = constrain(Max_Speed - adjustment, 0, Max_Speed);

  setMotorSpeeds(speedA, speedB);
}


// =============== SETUP ===============
void setup() {

  pinMode(AIN1, OUTPUT);
  pinMode(AIN2, OUTPUT);

  pinMode(BIN1, OUTPUT);
  pinMode(BIN2, OUTPUT);

  pinMode(motorPWMA, OUTPUT);
  pinMode(motorPWMB, OUTPUT);

  pinMode(LED_BUILTIN, OUTPUT);

  stopMotors();

  // QTR configuration
  qtr.setTypeAnalog();

  qtr.setSensorPins(
    (const uint8_t[]){
      A0, A1, A2, A3, A4, A5, A6, A7
    },
    SensorCount
  );

  qtr.setEmitterPin(2);

  // Hardware Serial communication
  bluetooth.begin(38400);  

  // Initial state
  changeState(IDLE);

  bluetooth.println("ROBOT READY");

  printGains();
}


// =============== MAIN LOOP ===============
void loop() {

  // Always check Bluetooth
  readBluetooth();

  switch (currentState) {

    case IDLE:

      stopMotors();
      break;

    case CALIBRATING:

      stopMotors();
      calibrateSensors();
      break;

    case RUNNING:

      followLine();
      break;
  }
}