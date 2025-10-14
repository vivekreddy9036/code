/* safe_wrap.c */
#include <stdio.h>
#include <limits.h>

int main(void) {
    unsigned int ui = UINT_MAX;
    printf("Unsigned int max: %u\n", ui);
    if (ui != UINT_MAX) {
        ui++;
        printf("After increment: %u\n", ui);
    } else {
        printf("Skipping increment: would wrap to 0\n");
    }

    ui = 0;
    printf("Unsigned int set to: %u\n", ui);
    if (ui != 0) {
        ui--;
        printf("After decrement: %u\n", ui);
    } else {
        printf("Skipping decrement: would wrap to UINT_MAX\n");
    }

    return 0;
}
