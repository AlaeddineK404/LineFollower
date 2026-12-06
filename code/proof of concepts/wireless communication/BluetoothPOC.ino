const int LED_PIN = 13;

#define bluetooth bluetooth

void setup() {
  pinMode(LED_PIN, OUTPUT);

  // Start Bluetooth communicatie
  bluetooth.begin(38400); 

  bluetooth.println("HC-05 Bluetooth verbonden!");
  bluetooth.println("Stuur 1 om de LED aan te zetten.");
  bluetooth.println("Stuur 0 om de LED uit te zetten.");
}

void loop() {

  if (bluetooth.available() > 0) {

    char command = bluetooth.read();

    if (command == '1') {
      digitalWrite(LED_PIN, HIGH);
      bluetooth.println("LED AAN");
    }

    else if (command == '0') {
      digitalWrite(LED_PIN, LOW);
      bluetooth.println("LED UIT");
    }

    else if (command != '\n' && command != '\r') {
      bluetooth.println("Ongeldig commando!");
    }
  }
}