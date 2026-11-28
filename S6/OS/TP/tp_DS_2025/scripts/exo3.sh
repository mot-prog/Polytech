#!/bin/bash
awk -F';' 'NR>1 {print $3}' fr-en-annuaire-education.csv | sort | uniq
