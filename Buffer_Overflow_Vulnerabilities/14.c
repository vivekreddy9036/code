#include <stdio.h>
#include <string.h>

#define MAX_LEN 10

int main() {
    char source[] = "Hello!";
    char dest[MAX_LEN];
    int i;

    for (i = 0; i <= strlen(source); i++) {
        dest[i] = source[i];
    }

    printf("Copied string: %s\n", dest);

    return 0;
}
