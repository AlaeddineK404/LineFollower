Het elektrisch schema van de finale versie toont dat de RX-pin van de HC-05 via een spanningsdeler verbonden is met de TX-pin van de Arduino, zodat de communicatie met 3,3V-logicaniveaus verloopt.

Tijdens de proof of concept werd een systeem ontwikkeld waarbij de bediening gebeurde via een drukknop en interrupts. In de finale versie worden alle commando's echter via Bluetooth verstuurd.

Daarnaast worden alle analoge pinnen van de Arduino gebruikt voor het aansluiten van de sensoren. De meeste digitale pinnen worden ingezet voor de aansturing van de motordriver.
