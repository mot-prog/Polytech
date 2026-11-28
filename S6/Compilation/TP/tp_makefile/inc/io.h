#ifndef IO_H
#define IO_H

#define MAX_VALUES 100

// Read integers from stdin until EOF or MAX_VALUES reached.
// Returns the number of values read.
int read_values(int values[], int max);

// Print an array of integers, one per line.
void print_values(const int values[], int count);

#endif