
# SSH vs https
- **avantage**:
  **SSH** permet un accès plus sécurisé au git. Une fois la cléf ssh local, la connexion est instantanée
- **inconvénient**:
  **SSH** est local au pc donc nécessite un configurationb à chaque nouvelle connexion à un appareil. De plus il perd sa notion de **sécurité** si il est sur de multiples PC.
  En effet un pc perso, on peut configurer un dossier "coffre" regroupant la ou les clef privée ssh **crypté**, fermant l'accès aux gits avant décryptage du dossier via un mdp du coffre.

 **Dossier crypté avec gocryptfs**

  Si le dossier est crypté, donc les données éronées. Gitea demandera un password qui n'existe pas => pas de push possible avant encryptage.