#include <stdio.h>
#include <string.h>

int main(void) {
    char src[] = "This is a very long string";
    char dest[10];

    strncpy(dest, src, sizeof(dest));

    printf("Dest: %s\n", dest);

    return 0;
}
