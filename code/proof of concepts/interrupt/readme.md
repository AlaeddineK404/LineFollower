# start/stop interrupt proof of concept
minimale hard- en software die de correcte werking van een start/stop drukknop aantoont, gebruik makend van een hardware interrupt

## Werking

Bij het indrukken van de drukknop wordt een hardware-interrupt gegenereerd op pin D2.

De interrupt service routine (ISR) zet de variabele buttonPressed op true.

In de hoofdloop (loop()) wordt deze variabele gecontroleerd.

Afhankelijk van de huidige toestand wordt de LED in- of uitgeschakeld.

Opmerking: Voor een betrouwbare drukknop zou debouncing fysiek of in de code toegepast moeten worden.
