#include <stdio.h>
#include <string.h>

int main() {
    char            ch[]  = "Vivek";
    signed char     ch1[] = "Varshit";
    unsigned char   ch2[] = "Reddy";
    
    int len = strlen(ch);
    printf("Length of plain char: %d\n", len);

    len = strlen(ch1);
    printf("Length of signed char: %d\n", len);

    len = strlen(ch2);
    printf("Length of unsigned char: %d\n", len);

    return 0;
}
