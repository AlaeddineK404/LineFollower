# Sensoren proof of concept

minimale hard- en software die aantoont dat minimaal 6 sensoren onafhankelijk van elkaar kunnen uitgelezen worden (geen calibratie, normalisatie of interpolatie). Hierbij moet een zo groot mogelijk bereik van de AD converter benut worden (indien van toepassing)
<br>
<br>
Aangezien we werken met de QTR-8A-sensor van Pololu, kunnen we gebruikmaken van de kant-en-klare Arduino-bibliotheek. Deze bibliotheek zet de meetwaarden automatisch om en normaliseert ze. Het kalibreren van de sensoren kan eenvoudig gebeuren met behulp van de ingebouwde kalibratiefunctie.

Het bijgeleverde voorbeeldbestand maakt het mogelijk om de sensorwaarden uit te lezen na het uitvoeren van een kalibratie. We gebruiken dit om een donkere lijn op een stuk papier te detecteren.
