
#include "SerialCommand.h"
#include "EEPROMAnything.h"

// Bluetooth via hardware Serial
#define bluetooth Serial
#define Baudrate 38400

SerialCommand sCmd(bluetooth);

// Pinout
const int StartKnop = 2;
const int Led = LED_BUILTIN;

// Parameters opgeslagen in EEPROM
struct Parameter_t {
  unsigned long CycleTime;
  bool Debug;
  unsigned int Code;
} Parameters;

// Statusvariabelen
bool run = false;

volatile bool ButtonPressed = false;

unsigned long Previous = 0;
unsigned long LastButtonTime = 0;

// ------------------------------------------------
// SETUP
// ------------------------------------------------

void setup() {

  bluetooth.begin(Baudrate);

  // Bluetooth commando's
  sCmd.addCommand("set", onSet);
  sCmd.addCommand("debug", onDebug);
  sCmd.addCommand("run", onRun);
  sCmd.addCommand("stop", onStop);
  sCmd.setDefaultHandler(onUnknownCommand);

  // EEPROM uitlezen
  EEPROM_readAnything(0, Parameters);

  // Controleren of EEPROM geïnitialiseerd is
  if (Parameters.Code != 12345) {
    Parameters.CycleTime = 100000;
    Parameters.Debug = false;
    Parameters.Code = 12345;

    EEPROM_writeAnything(0, Parameters);
  }

  // Startknop met interne pull-up
  pinMode(StartKnop, INPUT_PULLUP);

  attachInterrupt(
    digitalPinToInterrupt(StartKnop),
    Interrupt,
    FALLING
  );

  // Status LED
  pinMode(Led, OUTPUT);
  digitalWrite(Led, LOW);

  bluetooth.println("System ready");
  bluetooth.println("Commands: run, stop, debug on/off, set cycle");
}

// ------------------------------------------------
// LOOP
// ------------------------------------------------

void loop() {

  // Bluetooth commando's verwerken
  sCmd.readSerial();

  // Externe interrupt verwerken
  if (ButtonPressed) {

    ButtonPressed = false;

    // Eenvoudige debounce
    if (millis() - LastButtonTime > 200) {

      LastButtonTime = millis();

      if (run) {
        onStop();
      }
      else {
        onRun();
      }
    }
  }

  // Cyclustijd controleren
  unsigned long Current = micros();

  if (Current - Previous >= Parameters.CycleTime) {

    Previous = Current;

    if (Parameters.Debug) {
      bluetooth.println("Cycle executed");
    }
  }
}

// ------------------------------------------------
// HARDWARE INTERRUPT
// ------------------------------------------------

void Interrupt() {
  ButtonPressed = true;
}

// ------------------------------------------------
// START
// ------------------------------------------------

void onRun() {

  run = true;

  digitalWrite(Led, HIGH);

  bluetooth.println("START");
}

// ------------------------------------------------
// STOP
// ------------------------------------------------

void onStop() {

  run = false;

  digitalWrite(Led, LOW);

  bluetooth.println("STOP");
}

// ------------------------------------------------
// PARAMETERS INSTELLEN
// ------------------------------------------------

void onSet() {

  char *Parameter = sCmd.next();
  char *Waarde = sCmd.next();

  if (Parameter == NULL || Waarde == NULL) {
    bluetooth.println("Missing parameter or value");
    return;
  }

  if (strcmp(Parameter, "cycle") == 0) {

    unsigned long NewCycleTime = atol(Waarde);

    if (NewCycleTime >= 1000) {

      Parameters.CycleTime = NewCycleTime;

      bluetooth.print("Cycle Time: ");
      bluetooth.println(Parameters.CycleTime);

    } else {
      bluetooth.println("Invalid cycle time");
    }
  }

  else {
    bluetooth.println("Unknown parameter");
    return;
  }

  EEPROM_writeAnything(0, Parameters);
}

// ------------------------------------------------
// DEBUG ON / OFF
// ------------------------------------------------

void onDebug() {

  char *Value = sCmd.next();

  if (Value == NULL) {
    bluetooth.println("Use: debug on/off");
    return;
  }

  if (strcmp(Value, "on") == 0) {

    Parameters.Debug = true;
    bluetooth.println("Debug ON");

  }

  else if (strcmp(Value, "off") == 0) {

    Parameters.Debug = false;
    bluetooth.println("Debug OFF");

  }

  else {
    bluetooth.println("Use: debug on/off");
    return;
  }

  EEPROM_writeAnything(0, Parameters);
}

// ------------------------------------------------
// ONBEKEND COMMANDO
// ------------------------------------------------

void onUnknownCommand(char *command) {

  bluetooth.print("Unknown command: ");
  bluetooth.println(command);
}

