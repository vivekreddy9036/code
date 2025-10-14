/* vuln_xor_detect.c */
#include <stdio.h>
#include <limits.h>

int main(void) {
    int a = INT_MAX;
    int b = 1;
    int sum = a + b; /* POTENTIAL UB: signed overflow may already have happened */

    if (((sum ^ a) & (sum ^ b) & INT_MIN)) {
        printf("Detected overflow (XOR test) for %d + %d -> sum=%d\n", a, b, sum);
    } else {
        printf("No overflow detected for %d + %d -> sum=%d\n", a, b, sum);
    }

    a = 100; b = 23;
    sum = a + b;

    if (((sum ^ a) & (sum ^ b) & INT_MIN)) {
        printf("Detected overflow (XOR test) for %d + %d -> sum=%d\n", a, b, sum);
    } else {
        printf("No overflow detected for %d + %d -> sum=%d\n", a, b, sum);
    }

    return 0;
}