# draadloze communicatie proof of concept
minimale hard- en software waarmee aangetoond wordt dat duplex kan gecommuniceerd worden tussen de microcontroller en een smartphone, gebruik makend van Serial Bluetooth Terminal.
<br />
### configuratie
Door de Enable pinnen hoog te zetten is het mogelijk de instellingen van de HC05 te bekijken en aan te passen met de AT commando's
Ik liet deze instellingen ongewijzigt. Standaard staat de baudrate op 38400, dit moet dan ook zo in de code staan.
### opmerkingen
Omdat we de hardwarematige Serial-interface gebruiken, delen de Bluetooth-module en de USB-verbinding met de computer dezelfde RX- en TX-pinnen. Hierdoor kan je niet tegelijkertijd de Bluetooth-verbinding en de Serial Monitor betrouwbaar gebruiken voor tweerichtingscommunicatie.
### gebruiksaanwijzing
1. Upload de code naar de Arduino Nano.

2. Koppel de HC-05-module aan de Arduino.

3. Verwijder indien nodig de verbindingen met RX en TX tijdens het uploaden.

4. Open de Bluetooth-instellingen op je smartphone.

5. Koppel met de HC-05-module (standaard pincode is vaak 1234 of 0000).

6. Open Serial Bluetooth Terminal op je smartphone.

7. Maak verbinding met de HC-05.

De simpele arduino sketch laat toe om de ingebouwde LED aan en uit te zetten met commando's 0 en 1 via de bluetooth app. ook komen er berichten binnen van de arduino indien de verzending gelukt is.
