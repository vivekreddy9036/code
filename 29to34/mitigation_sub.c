/* safe_sub_precheck.c */
#include <stdio.h>
#include <limits.h>
#include <stdbool.h>

bool sub_will_overflow(int a, int b) {
    /* a - b overflows if:
       - b < 0 and a > INT_MAX + b   (a - b > INT_MAX)
       - b > 0 and a < INT_MIN + b   (a - b < INT_MIN)
    */
    if (b < 0) return a > INT_MAX + b;
    if (b > 0) return a < INT_MIN + b;
    return false;
}

bool safe_sub_int(int a, int b, int *out) {
#if defined(_GNUC) || defined(clang_)
    return !__builtin_sub_overflow(a, b, out);
#else
    if (sub_will_overflow(a, b)) return false;
    *out = a - b;
    return true;
#endif
}

int main(void) {
    int a = INT_MIN;
    int b = 1;
    int res;

    if (safe_sub_int(a, b, &res)) {
        printf("SAFE: %d - %d = %d\n", a, b, res);
    } else {
        printf("SAFE: overflow detected for %d - %d\n", a, b);
    }

    a = 100; b = 23;
    if (safe_sub_int(a, b, &res)) {
        printf("SAFE: %d - %d = %d\n", a, b, res);
    } else {
        printf("SAFE: overflow detected for %d - %d\n", a, b);
    }

    return 0;
}