#include "mathutils.h"

int math_abs(int n) {
    return n < 0 ? -n : n;
}

int math_min(int a, int b) {
    return a < b ? a : b;
}

int math_max(int a, int b) {
    return a > b ? a : b;
}

int math_is_prime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}