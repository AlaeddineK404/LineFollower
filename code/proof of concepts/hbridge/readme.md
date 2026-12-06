# H-Bridge proof of concept

minimale hard- & software + stappenplan dat aantoont dat 2 motoren onafhankelijk van elkaar kunnen draaien, en (traploos) regelbaar zijn in snelheid en draairichting.

Aansluitschema (Arduino Nano → TB6612FNG)

|TB6612FNG pin  |Arduino Nano pin            |
|-----|------------------|
|PWMA    |D3	 |
|PWMB	  |D5	         |
|AIN1	  |D6          |
|AIN2|D7 |
|BIN1	  |D8        |
|BIN2	  |D9         |
|STBY	  |5V	         |
|VCC	  |5V	         |
|GND	  |GND	         |
|GND	  |BATT-	         |
|VM	  |BATT+         |

Met deze simpele arduino sketch testen we de werking van de motor driver door beide motors aan te zetten en de snelheid te varieren tussen 0 en 255.
