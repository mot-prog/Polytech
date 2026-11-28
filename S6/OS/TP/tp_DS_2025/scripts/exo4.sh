#!/bin/bash
awk -F';' '$35=="1" {print $2}' fr-en-annuaire-education.csv
