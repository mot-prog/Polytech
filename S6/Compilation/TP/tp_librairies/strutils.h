#ifndef STRUTILS_H
#define STRUTILS_H

#include <stddef.h>

// Return the length of s (like strlen).
size_t str_len(const char *s);

// Copy src into dst and return dst (like strcpy).
char *str_copy(char *dst, const char *src);

// Return 1 if s contains character c, 0 otherwise.
int str_contains(const char *s, char c);

// Convert s to uppercase in-place. Returns s.
char *str_upper(char *s);

#endif