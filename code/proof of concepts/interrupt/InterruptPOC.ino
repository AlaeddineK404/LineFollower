const int BUTTON_PIN = 2;
const int LED_PIN = 13;

volatile bool buttonPressed = false;
bool ledState = false;

void setup() {
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  pinMode(LED_PIN, OUTPUT);

  Serial.begin(9600);

  // Hardware interrupt op neergaande flank
  attachInterrupt(
    digitalPinToInterrupt(BUTTON_PIN),
    buttonISR,
    FALLING
  );

  Serial.println("Start/stop test gestart");
}

void loop() {

  if (buttonPressed) {
    buttonPressed = false;

    // Wissel LED-status
    ledState = !ledState;
    digitalWrite(LED_PIN, ledState);

    if (ledState) {
      Serial.println("START");
    } else {
      Serial.println("STOP");
    }
  }
}

// Interrupt Service Routine
void buttonISR() {
  buttonPressed = true;
}