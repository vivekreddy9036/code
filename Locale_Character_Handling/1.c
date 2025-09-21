// Write a C program using islower() to test how it behaves with special characters like µ under different locales 
// (e.g., "C" and "en_US.UTF-8").
// Hint: Use setlocale().


#include <stdio.h>
#include <ctype.h>
#include <locale.h>

int main() {
    unsigned char micro = 0xB5;

    setlocale(LC_CTYPE, "C");
    printf("Locale: C\n");
    printf("Character: µ (0xB5)\n");
    if (islower(micro))
        printf("islower(): TRUE\n");
    else
        printf("islower(): FALSE\n");

    if (setlocale(LC_CTYPE, "en_US.UTF-8") == NULL) {
        printf("\nLocale 'en_US.UTF-8' not available on this system.\n");
        return 1;
    }

    printf("\nLocale: en_US.UTF-8\n");
    printf("Character: µ (0xB5)\n");
    if (islower(micro))
        printf("islower(): TRUE\n");
    else
        printf("islower(): FALSE\n");

    return 0;
}
