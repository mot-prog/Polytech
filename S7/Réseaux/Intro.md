**Réseau** : structure définie par des relations entre entités -
Ensemble d’ordinateur ou de terminaux interconnectés par des
télécommunications générales permanentes ou non.

Pour tester une connexion internet on peut tout simplement tester la commande :
```bash
ping www.google.con
```

>[!done] 
>PING www.google.com (142.251.150.119) 56(84) bytes of data.  
64 bytes from 142.251.150.119: icmp_seq=1 ttl=112 time=15.5 ms  
64 bytes from 142.251.150.119: icmp_seq=2 ttl=112 time=6.98 ms  
64 bytes from 142.251.150.119: icmp_seq=3 ttl=112 time=6.25 ms  
64 bytes from 142.251.150.119: icmp_seq=4 ttl=112 time=6.38 ms  
64 bytes from 142.251.150.119: icmp_seq=5 ttl=112 time=7.20 ms  
64 bytes from 142.251.150.119: icmp_seq=6 ttl=112 time=6.90 ms  
64 bytes from 142.251.150.119: icmp_seq=7 ttl=112 time=7.02 ms  
^C  
--- www.google.com ping statistics ---  
7 packets transmitted, 7 received, 0% packet loss, time 6007ms  
rtt min/avg/max/mdev = 6.254/8.029/15.471/3.054 ms

### Couches
"Le réseau c'est comme un gâteau, chaque couches ont leurs propre droits et ne communiquent que entre elles". 

>17
>POur comprendre les couches protocolaires : le modèle **OSI**

![[Pasted image 20260908093323.png|588]]

![[osi]]