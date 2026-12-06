# H-Bridge proof of concept

minimale hard- & software + stappenplan dat aantoont dat 2 motoren onafhankelijk van elkaar kunnen draaien, en (traploos) regelbaar zijn in snelheid en draairichting.

Aansluitschema (Arduino Nano → TB6612FNG)

|TB6612FNG pin  |Arduino Nano pin            |
|-----|------------------|
|PWMA    |Microcontroller	 |
|PWMB	  |Sensoren	         |
|AIN1	  |H-brug	           |
|AIN2|Bluetooth module	 |
|BIN1	  |Motoren	         |
|BIN2	  |Motoren	         |
|STBY	  |Motoren	         |
|VCC	  |5V	         |
|GND	  |GND	         |
|GND	  |BATT-	         |
|VM	  |BATT+         |


