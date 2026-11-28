#include <stdio.h>
#include "strutils.h"

int main(void) {
    char buf[64];

    printf("str_len(\"hello\") = %zu\n", str_len("hello"));

    str_copy(buf, "world");
    printf("str_copy -> \"%s\"\n", buf);

    printf("str_contains(\"hello\", 'l') = %d\n", str_contains("hello", 'l'));
    printf("str_contains(\"hello\", 'z') = %d\n", str_contains("hello", 'z'));

    str_copy(buf, "make it loud");
    str_upper(buf);
    printf("str_upper -> \"%s\"\n", buf);

    return 0;
}