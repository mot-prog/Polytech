#! /bin/bash

echo saisir un repertoire
read rep
#rep="${rep/#\~/$HOME}"
./analyse_rep.sh "$rep"