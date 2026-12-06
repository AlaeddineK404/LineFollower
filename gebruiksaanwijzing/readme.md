# Gebruiksaanwijzing

## 1. Voeding van de robot

2 Tank 18650 Battery Holder Case Double Price in Bangladesh

De robot wordt gevoed door twee oplaadbare 18650-batterijen in een batterijhouder. De batterijen kunnen uit de houder gehaald en met een geschikte lader opgeladen worden.

Er is geen aan-uitschakelaar aanwezig. Daarom moeten de voedingsdraden handmatig aangesloten worden:

1. Verbind de positieve (+) draad met de positieve rail van het breadboard.
2. Verbind de negatieve (-) draad met de negatieve rail van het breadboard.

Controleer steeds of de polariteit correct is voordat je de batterijen aansluit.

## 2. Uploaden van de code

Voordat je de robot kan gebruiken, moet de Arduino Nano voorzien zijn van de juiste code.

1. Sluit de Arduino Nano aan op de computer.
2. Verwijder tijdelijk de RX- en TX-draden van de HC-05 Bluetooth-module.
3. Upload de code via de Arduino IDE.
4. Sluit na het uploaden de RX- en TX-draden opnieuw aan.

Let op: De RX- en TX-draden moeten tijdens het uploaden verwijderd zijn, anders kan de upload mislukken.

## 3. Bluetooth verbinden

De robot wordt bestuurd via de app Bluetooth Serial Monitor.

1. Schakel Bluetooth in op je smartphone.
2. Koppel de HC-05-module via de Bluetooth-instellingen van je smartphone.
3. Open Bluetooth Serial Monitor en verbind met de HC-05.
4. Je kan nu commando's naar de robot sturen.

De robot start standaard in de IDLE-modus. De motoren blijven dus stilstaan totdat je een commando verstuurt.

## 4. Overzicht van de commando's

Alle commando's kunnen zowel met hoofdletters als kleine letters verstuurd worden.

| Commando | Functie |
| --- | --- |
| `I` | Stopt de robot (IDLE). |
| `C` | Start de kalibratie van de sensoren. |
| `R` | Start het volgen van de lijn. |
| `Q` | Verhoogt KP met 0,005. |
| `A` | Verlaagt KP met 0,005. |
| `W` | Verhoogt KD met 0,005. |
| `S` | Verlaagt KD met 0,005. |
| `M` | Verhoogt de maximale snelheid met 5. |

De beginwaarden van de regelparameters zijn:

- KP = 0,030
- KD = 0,000
- Maximale snelheid = 125

Na het aanpassen van KP of KD worden de nieuwe waarden via Bluetooth weergegeven. Ook de nieuwe snelheid wordt telkens meegedeeld.

## 5. Kalibratie van de sensoren

Pololu QTR-8RC Reflectance Sensor Array - Robot Gear Australia

Voordat de robot een lijn kan volgen, moeten de acht QTR-sensoren gekalibreerd worden.

1. Plaats de robot op het parcours.
2. Verstuur het commando `C` via de Bluetooth-app.
3. Beweeg de robot gedurende ongeveer 10 seconden heen en weer over de zwarte lijn en de witte ondergrond.
4. Zorg ervoor dat alle sensoren zowel zwart als wit waarnemen.
5. Wanneer de kalibratie voltooid is, verschijnt `CALIBRATION COMPLETE` in de app.

De ingebouwde LED brandt tijdens het kalibreren. Na afloop keert de robot automatisch terug naar de IDLE-modus.

## 6. De robot starten en stoppen

Na de kalibratie is de robot klaar voor gebruik.

- Verstuur `R` om de robot te starten. De robot begint zelfstandig de zwarte lijn te volgen.
- Verstuur `I` om de robot te stoppen. De motoren worden uitgeschakeld.
