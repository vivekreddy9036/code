/* vuln_sub_xor.c */
#include <stdio.h>
#include <limits.h>

int main(void) {
    int a = INT_MIN;
    int b = 1;
    int r = a - b; /* POTENTIAL UB: signed overflow may already have happened */

    if (((a ^ b) & (a ^ r) & INT_MIN) != 0) {
        printf("Detected overflow (XOR post-check) for %d - %d -> r=%d\n", a, b, r);
    } else {
        printf("No overflow detected for %d - %d -> r=%d\n", a, b, r);
    }

    a = 100; b = 23;
    r = a - b;
    if (((a ^ b) & (a ^ r) & INT_MIN) != 0) {
        printf("Detected overflow (XOR post-check) for %d - %d -> r=%d\n", a, b, r);
    } else {
        printf("No overflow detected for %d - %d -> r=%d\n", a, b, r);
    }

    return 0;
}