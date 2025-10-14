/* safe_add_precheck.c */
#include <stdio.h>
#include <limits.h>
#include <stdbool.h>

bool safe_add_int_precheck(int a, int b, int *out) {
    if ((b > 0 && a > INT_MAX - b) ||
        (b < 0 && a < INT_MIN - b)) {
        return false;
    }
    *out = a + b;
    return true;
}

bool safe_add_int(int a, int b, int *out) {
#if defined(_GNUC) || defined(clang_)
    return !__builtin_add_overflow(a, b, out);
#else
    return safe_add_int_precheck(a, b, out);
#endif
}

int main(void) {
    int a = INT_MAX;
    int b = 1;
    int res;

    if (safe_add_int(a, b, &res)) {
        printf("SAFE: %d + %d = %d\n", a, b, res);
    } else {
        printf("SAFE: overflow detected for %d + %d\n", a, b);
    }

    a = 100; b = 23;
    if (safe_add_int(a, b, &res)) {
        printf("SAFE: %d + %d = %d\n", a, b, res);
    } else {
        printf("SAFE: overflow detected for %d + %d\n", a, b);
    }

    return 0;
}