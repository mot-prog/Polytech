## Bonus : séparer un lien avec sed -e 
```bash
cat link.txt | sed -e 's#\(.*\)://\([^/]*\)\(.*/\)\(.*\)#Protocole = \1\nServeur = \2\nChemin = \3\nfichier = \4#'
```
# EX1
## 3 
`cat > 3.txt`puis on écrit le texte. Si on fait `ctrl + c`cela supprime la dérnière ligne (faire entrer) sinon faire `crtl + d`.

## 4 
```bash
cat titreCat.txt catAide.txt > catTitreAide.txt
```
## 5
```bash
cat strang.txt 2> err.txt
```
## 6
la ligne `fprintf(stderr, "message sur la sortie d'erreur\n");`redirige quand cela est possible l'affichage dans l'erreur.

## 7
```bash
cat sortHelp.txt | grep sort | tail -n 5
```
## 8 
```bash
ls -la /dev/f* | more | sort -r
```

# EX2
### 1
```bash
wc -l /usr/localTP/tmpIMA/printaccounting 
```
### 2
```bash
 cat ./printaccounting |  grep aborted | wc -l 
 ```

### 3
 ```bash
  cat ./printaccounting |  grep -v -e aborted -e none | wc -l
  ```
### 4
 ```bash
cat ./printaccounting |  grep -e aborted -e reuze | wc -l
```
### 5
 ```bash
cat ./printaccounting |  grep -e aborted -e reuze | wc -l
```

### 6
 ```bash
cat ./printaccounting | grep -e kipper | grep -v -e "\.stu" -e "\.priv" -e "|kipper|"
```

### 7
 ```bash
cat ./printaccounting |  grep -v aborted | grep gayant | wc -l
```
### 8
 ```bash
cat ./printaccounting | grep -e gayant | sed 's/.*|//' | paste -sd+ | bc
```
### 9
 ```bash
cat ./printaccounting | grep -e gayant | sed 's/.*|//' | paste -sd+ | bc
```
### 10
 ```bash
cat ./printaccounting | sort -t '|' -k 5 -rn | head -n 10
```
### 11
 ```bash
cat ./printaccounting | less | sort -t '|' -k 2 -r | sort -t '|' -k 3 -r | sort -t '|' -k 5 -rn
```
### 12
 ```bash
cat ./printaccounting | sed -E '/aborted$/s/^([^|]+)\|[^|]+\|[^|]+\|([^|]+)\|aborted$/\1|\2|erreur/' | grep erreur
```

# EX4

### 2
`analyseFichier.sh`

### 4
```bash
alias analyseFichier='/home/m/t/mterrier/Documents/Polytech/S6/OS/TP/bin/analyseFichier.sh'
```
### 5
`analyseFichier_rep.sh`

### 6
`analyse_rep.sh`

### 7
`analyse_rep_lu.sh`

### 9
`compteRep.sh`


# EX5

## 5.1
### 1
`ps -u $USER`
### 2
`pstree -aps $(pgrep -n boucle.sh)`
### 3
`kill $(pgrep -n boucle.sh)` && `ps -u $USER`

## 5.2

### 1
Il suffit de faire `crtl + z`
### 2
`fg`

## 5.3

### 5
```bash
./boucle.sh  >> /dev/pts/3 &
```
### 7
```bash
jobs
[1]  + running    ./boucle.sh >> /dev/pts/3

fg %1 #met en pause le process dans le terminal 2 et continue le process dans le terminal actuel

jobs
[1]  + suspended  ./boucle.sh >> /dev/pts/3
```

### 8
```bash
bg %1 #le process dans le terminal 3 reprend instantanement.
jobs
[1]  + running    ./boucle.sh >> /dev/pts/3
```
### 9
```bash
kill $(pgrep -n boucle.sh) 
kill $(pgrep -n boucle2.sh) 
``` 
# EX6
```bash
ps
    PID TTY          TIME CMD
 626017 pts/4    00:00:06 zsh
 626024 pts/4    00:00:00 zsh
 626035 pts/4    00:00:00 zsh
 626036 pts/4    00:00:00 zsh
 626038 pts/4    00:00:00 gitstatusd
 644817 pts/4    00:00:00 boucle.sh
 644872 pts/4    00:00:00 sleep
 644873 pts/4    00:00:00 ps
```
```bash
cd /proc/644817
```
```bash
cat status | grep -e State -e switch
State:  S (sleeping)
voluntary_ctxt_switches:        760
nonvoluntary_ctxt_switches:     16
```
```bash
ls -l exe && ls -l cwd
lrwxrwxrwx 1 manjaro_mot manjaro_mot 0  2 juin  00:26 exe -> /usr/bin/bash
lrwxrwxrwx 1 manjaro_mot manjaro_mot 0  2 juin  00:27 cwd -> /home/manjaro_mot/Documents/Obsidian/Polytech/S6/OS/TP/exo5
```
