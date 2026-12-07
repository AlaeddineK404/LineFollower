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

Met deze eenvoudige Arduino-sketch testen we de werking van de motordriver door beide motoren om de beurt aan te sturen, snelheid aan te passen en in de andere richting te draaien. <br>
Opmerking: Aangezien de motoren gespiegeld gemonteerd zijn in de linefollower, moeten ze in tegengestelde richtingen draaien. Dit kan zowel in de code als door de bedrading van één van de motoren om te wisselen.
