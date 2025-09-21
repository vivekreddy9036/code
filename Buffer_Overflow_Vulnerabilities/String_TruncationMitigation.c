#include <stdio.h>
#include <string.h>

int main(void) {
    char src[] = "This is a very long string";
    char dest[10];

    strncpy(dest, src, sizeof(dest) - 1);
    dest[sizeof(dest) - 1] = '\0';

    printf("Dest: %s\n", dest);

    return 0;
}