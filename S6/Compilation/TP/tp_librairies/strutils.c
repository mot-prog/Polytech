#include "strutils.h"

size_t str_len(const char *s) {
    size_t len = 0;
    while (s[len] != '\0') len++;
    return len;
}

char *str_copy(char *dst, const char *src) {
    char *p = dst;
    while ((*p++ = *src++) != '\0');
    return dst;
}

int str_contains(const char *s, char c) {
    while (*s != '\0') {
        if (*s == c) return 1;
        s++;
    }
    return 0;
}

char *str_upper(char *s) {
    for (char *p = s; *p != '\0'; p++) {
        if (*p >= 'a' && *p <= 'z') {
            *p -= 32;
        }
    }
    return s;
}