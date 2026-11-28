#! /bin/bash
res=./bin/analyseFichier.sh

if [ $# -ne 2 ]
    then echo saisir 2 arguments
    else 
        if [ -d $2 ]
            then $res $2/$1
        else echo "$2 n'est pas un repertoire"
        fi
fi
