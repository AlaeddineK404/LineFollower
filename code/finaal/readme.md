De linefollower werd geprogrammeerd volgens het principe van een Finite State Machine (FSM). Hierbij kan de robot zich slechts in een beperkt aantal toestanden (states) bevinden. Dit zorgt ervoor dat het gedrag van de robot voorspelbaar blijft en dat de verschillende functionaliteiten eenvoudig geselecteerd kunnen worden.

ik heb gekozen voor drie verschillende states:

Idle(Stop): de robot doet niets en blijft stilstaan.

Running: de robot volgt de lijn.

Calibration: de robot voert een kalibratie van de sensoren uit.

De besturing van de robot gebeurt volledig via Bluetooth-commando's die vanaf een smartphone worden verstuurd. Elk commando bestaat uit één letter en maakt het mogelijk om van state te veranderen of de PID-waarden te verhogen en te verlagen. De commando's zijn terug te vinden in de handleiding.

Opmerking: Aangezien ik ervoor gekozen heb om Bluetooth-hardware te gebruiken via de seriële interface (RX- en TX-pinnen) van de Arduino, moeten deze pinnen tijdelijk losgekoppeld worden tijdens het uploaden van de code.
