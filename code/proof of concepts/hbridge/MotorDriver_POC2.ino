
#define PWMA 3
#define AIN1 6
#define AIN2 7
#define PWMB 5
#define BIN1 8
#define BIN2 9

void setup() {
  pinMode(PWMA, OUTPUT);
  pinMode(AIN1, OUTPUT);
  pinMode(AIN2, OUTPUT);

  pinMode(PWMB, OUTPUT);
  pinMode(BIN1, OUTPUT);
  pinMode(BIN2, OUTPUT);
}

void loop() {

  // Motor A vooruit, snelheid verhogen
  digitalWrite(AIN1, HIGH);
  digitalWrite(AIN2, LOW);
  analogWrite(PWMA, 100);
  analogWrite(PWMB, 0);
  delay(2000);

  analogWrite(PWMA, 200);
  delay(2000);

  // Motor A achteruit
  digitalWrite(AIN1, LOW);
  digitalWrite(AIN2, HIGH);
  analogWrite(PWMA, 150);
  delay(2000);

  // Motor B vooruit, snelheid verhogen
  analogWrite(PWMA, 0);
  digitalWrite(BIN1, HIGH);
  digitalWrite(BIN2, LOW);
  analogWrite(PWMB, 100);
  delay(2000);

  analogWrite(PWMB, 200);
  delay(2000);

  // Motor B achteruit
  digitalWrite(BIN1, LOW);
  digitalWrite(BIN2, HIGH);
  analogWrite(PWMB, 150);
  delay(2000);

  // Beide motoren stoppen
  analogWrite(PWMA, 0);
  analogWrite(PWMB, 0);
  delay(2000);
}