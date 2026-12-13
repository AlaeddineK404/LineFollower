# Instructable

Een instructable is een stappenplan - zonder verdere uitleg - hoe je vertrekkend van de bill of materials en gebruik makend van de technische tekeningen de robot kan nabouwen. Ook de nodige stappen om de microcontroller te compileren en te uploaden staan beschreven.  

### Stap 1
bestel alle componenten uit de bill of materials  

### Stap 2 – Solderen van de onderdelen

Het ontwerp is zo gemaakt dat er zo weinig mogelijk soldeerwerk nodig is. Toch moeten enkele onderdelen vooraf gesoldeerd worden:

- Soldeer de aansluitdraden aan de motoren.
- Soldeer de pinheaders op de elektronische componenten die deze nodig hebben.

Controleer na het solderen of alle verbindingen stevig vastzitten en of er geen kortsluitingen zijn.

### Stap 3 – Het chassis en wielen 3D-printen

Print het robotframe met behulp van de meegeleverde STL-bestanden. Gebruik de aanbevolen printinstellingen om ervoor te zorgen dat alle onderdelen correct passen en voldoende stevig zijn.

### Stap 4 – Elektronica monteren en bedraden

Terwijl het robotframe wordt geprint, kun je alvast de elektronica voorbereiden.

- Plaats alle elektronische componenten op het enkele mini-breadboard.
- Verbind de verschillende componenten volgens het meegeleverde bedradingsschema.
- Controleer zorgvuldig of alle aansluitingen overeenkomen met het schema.

Door de elektronica vooraf op het breadboard te monteren, kun je de bedrading voorbereiden terwijl de 3D-printer bezig is.<br>
Opmerking: enkel de Arduino and motor driver zitten op de breadbord, de andere componenten zijn op de chassis gemonteerd.

### Stap 5 – Mechanische montage

Zodra het 3D-geprinte frame klaar is, kun je beginnen met de montage van de robot.

1. Bevestig het breadboard op de daarvoor voorziene plaats op het frame.
2. Monteer de motoren op hun bevestigingspunten.
3. Bevestig de lijnsensor op de daarvoor bestemde locatie.
4. Plaats de wielen op de motorassen.
5. Bevestig de batterijhouder op het frame.
6. Monteer het kogelscharnierwiel (caster ball) aan de voorkant van het frame.

Gebruik een M3-moer om de hoogte van het voorste kogelscharnierwiel aan te passen. Stel de hoogte zo af dat de sensor zich ongeveer 3 mm boven de vloer bevindt. Deze afstand is belangrijk voor een correcte detectie van de lijn. <br>
Opmerking: een aantal van de componenten zijn bevestigd met dubbelzijdige plakband en andere zoals de motoren schuiven in de chassis en zitten vast door wrijving, de toleranties kunnen afwijken door het gebruikte filament of de 3D printer zelf. Als de motoren te los zitten kan eventueel lijm gebruikt worden, dit is enkel om de speling we te werken.

### Stap 6 – Arduino programmeren

Sluit de Arduino aan op je computer via de USB-kabel en upload de meegeleverde code naar de Arduino.

Zodra de code succesvol is geüpload:

- Koppel de Arduino los van de computer.
- Sluit de TX- en RX-aansluitingen van de HC-05 Bluetooth-module opnieuw aan.

Deze aansluitingen worden tijdens het programmeren tijdelijk losgekoppeld om communicatieproblemen tijdens het uploaden te vermijden.

### Stap 7 – Voeding aansluiten

Sluit de batterijhouder aan op de voedingsrails van het breadboard.

Controleer eerst of de polariteit correct is en of alle voedingsaansluitingen overeenkomen met het schema.

### Stap 8 – Bluetooth-verbinding instellen

Koppel de HC-05 Bluetooth-module aan je smartphone en maak verbinding met de module. Raadpleeg de handleiding voor gedetailleerde instructies over het koppelen en verbinden.

### Stap 9 – De robot bedienen

Je lijnvolgende robot is nu volledig gemonteerd en klaar voor gebruik (indien er geen fouten werden gemaakt bij de bedrading of montage).

Maak verbinding met de robot via Bluetooth en gebruik de beschikbare Bluetooth-commando's om de robot te bedienen. Raadpleeg de handleiding voor een overzicht van de beschikbare commando's en de bijbehorende functies.
