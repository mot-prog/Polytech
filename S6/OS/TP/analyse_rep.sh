#! /bin/bash

case $# in
    0) echo veuillez saisir un repertoire;;
    1) if [ -d "$1" ]
            then 
                for f in "$1"/*; do
                    if [ -f "$f" ]
                        then echo "$f" est un fichier
                    else echo "$f" est un repertoire
                    fi
                done
        else echo "$1" "n'est pas un repertoire"
        fi;;
    *) echo trop de param;;
esac