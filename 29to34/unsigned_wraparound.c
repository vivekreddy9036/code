/* demo_wrap.c */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <limits.h>

int main(void) {
    unsigned int ui;
    ui = UINT_MAX;
    printf("Unsigned int max: %u\n", ui);
    ui++;
    printf("Unsigned int max + 1: %u\n", ui);
    ui = 0;
    ui--;
    printf("Unsigned int 0 - 1: %u\n", ui);
    return 0;
}
