# Sensoren proof of concept

minimale hard- en software die aantoont dat minimaal 6 sensoren onafhankelijk van elkaar kunnen uitgelezen worden (geen calibratie, normalisatie of interpolatie). Hierbij moet een zo groot mogelijk bereik van de AD converter benut worden (indien van toepassing)
<br>
<br>
Aansluitschema (Arduino Nano → QTR-8A)

|QTR-8A pin  |Arduino Nano pin            |
|-----|------------------|
|LED1    |A0	 |
|LED2  |A1	         |
|LED3	  |A2          |
|LED4|A3 |
|LED5	  |A4        |
|LED6  |A5         |
|LED7	  |A6	         |
|LED8	  |A7	         |
|3V3	  |3V3         |
|GND	  |GNG	         |
|LED_ON	  |3V3      |
<br>
Aangezien we werken met de QTR-8A-sensor van Pololu, kunnen we gebruikmaken van de kant-en-klare Arduino-bibliotheek. Deze bibliotheek zet de meetwaarden automatisch om en normaliseert ze. Het kalibreren van de sensoren kan eenvoudig gebeuren met behulp van de ingebouwde kalibratiefunctie.

Het bijgeleverde voorbeeldbestand maakt het mogelijk om de sensorwaarden uit te lezen na het uitvoeren van een kalibratie. We gebruiken dit om een donkere lijn op een stuk papier te detecteren.
<br>Opmerking: De QTR-8A kan werken met 3V3 of 5V door een jumper te verwijderen.
