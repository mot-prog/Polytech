#!/bin/bash
awk -F';' 'NR==1 {for(i=1; i<=NF; i++) print i":"$i; exit}' fr-en-annuaire-education.csv
