#include <stdio.h>
#include <string.h>

#define MAX_LEN 10

int main() {
    char source[] = "Hello!";
    char dest[MAX_LEN];
    int i;

    for (i = 0; i < MAX_LEN - 1 && source[i] != '\0'; i++) {
        dest[i] = source[i];
    }

    dest[i] = '\0'; 

    printf("Copied string: %s\n", dest);

    return 0;
}
