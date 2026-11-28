1) initialiser la librairie
2) boucleoiur regrder toutes les connexions (id vendeur et id product) _> pointeur sur USB device
3) libusb set configuration
4) libusb open device / handle (récupérer interface)
5) avoir le point d'accès qui nous intéresse. Il suffit d'aller explorer la structure "configuration" pour récup ce pt d'accès -> on peut communiquer avec le port.

LUFA : On doit avoir une fonction dans la boucle principale qui appelle usb_USBTask ou qui ne bloque pas cette fonctionne pour lire cette boucle infinie.

TOUT DE SUITE : avec Iusb : recupe tout les périphériques USB. 
Récupérer La LUFA faire un IN et un OUT.