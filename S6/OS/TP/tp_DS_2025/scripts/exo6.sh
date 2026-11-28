#!/bin/bash
if [ "$#" -ne 2 ]; then
    echo "Ce programme ne fonctionne qu'avec deux arguments"
    exit 1
fi
awk -F';' -v ville="$1" -v type="$2" '$10==ville && $3==type {print $2";"$22}' fr-en-annuaire-education.csv
