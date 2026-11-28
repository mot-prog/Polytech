#! /bin/bash

case $# in
    0) echo veuillez saisir un fichier ou un repertoire;;
    1) if test -f "$1"
            then echo "$1" est un fichier
        fi

        if test -d "$1"
            then echo "$1" est un repertoire
        fi;;
    *) echo trop de param;;
esac