#include "stats.h"
#include <limits.h>

int stats_sum(const int values[], int count) {
    int s = 0;
    for (int i = 0; i < count; i++) {
        s += values[i];
    }
    return s;
}

int stats_min(const int values[], int count) {
    int m = INT_MAX;
    for (int i = 0; i < count; i++) {
        if (values[i] < m) m = values[i];
    }
    return m;
}

int stats_max(const int values[], int count) {
    int m = INT_MIN;
    for (int i = 0; i < count; i++) {
        if (values[i] > m) m = values[i];
    }
    return m;
}

int stats_mean(const int values[], int count) {
    if (count == 0) return 0;
    return stats_sum(values, count) / count;
}