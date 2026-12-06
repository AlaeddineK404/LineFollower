
#define PWMA  3
#define AIN1  6
#define AIN2  7
#define PWMB  5
#define BIN1  8
#define BIN2  9

const int PWM_MIN = 0;
const int PWM_MAX = 255;
const int PWM_STEP = 1;
const int DELAY_TIME = 10;

void setup() {
  pinMode(PWMA, OUTPUT);
  pinMode(AIN1, OUTPUT);
  pinMode(AIN2, OUTPUT);
  pinMode(PWMB, OUTPUT);
  pinMode(BIN1, OUTPUT);
  pinMode(BIN2, OUTPUT);

  digitalWrite(AIN1, HIGH);
  digitalWrite(AIN2, LOW);

  digitalWrite(BIN1, HIGH);
  digitalWrite(BIN2, LOW);
}

void loop() {

  // Gradually increase speed
  for (int pwm = PWM_MIN; pwm <= PWM_MAX; pwm += PWM_STEP) {
    analogWrite(PWMA, pwm);
    analogWrite(PWMB, pwm);

    delay(DELAY_TIME);
  }

  // Gradually decrease speed
  for (int pwm = PWM_MAX; pwm >= PWM_MIN; pwm -= PWM_STEP) {
    analogWrite(PWMA, pwm);
    analogWrite(PWMB, pwm);

    delay(DELAY_TIME);
  }
}
