#include <stdio.h>
#include "io.h"

int read_values(int values[], int max) {
    int count = 0;
    while (count < max && scanf("%d", &values[count]) == 1) {
        count++;
    }
    return count;
}

void print_values(const int values[], int count) {
    for (int i = 0; i < count; i++) {
        printf("  [%d] %d\n", i, values[i]);
    }
}