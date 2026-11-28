#include <stdio.h>
#include "inc/io.h"
#include "inc/stats.h"

int main(void) {
    int values[MAX_VALUES];

    printf("Enter integers (Ctrl+D to finish):\n");
    int count = read_values(values, MAX_VALUES);

    if (count == 0) {
        printf("No values entered.\n");
        return 1;
    }

    printf("\n%d values read:\n", count);
    print_values(values, count);

    printf("\nStatistics:\n");
    printf("  Sum  = %d\n", stats_sum(values, count));
    printf("  Min  = %d\n", stats_min(values, count));
    printf("  Max  = %d\n", stats_max(values, count));
    printf("  Mean = %d\n", stats_mean(values, count));

    return 0;
}