#!/bin/bash
awk -F';' '$3=="Collège" && $45=="Nord" {sum+=$41} END {print sum}' fr-en-annuaire-education.csv
