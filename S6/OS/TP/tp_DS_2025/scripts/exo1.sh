#!/bin/bash
awk -F';' '{print NF; exit}' fr-en-annuaire-education.csv
