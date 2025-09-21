#include <stdio.h>
#include <string.h>

int main() {
    char str[20] = "hello";

    printf("String content: \"%s\"\n", str);

    size_t bound = sizeof(str) / sizeof(str[0]);
    printf("Bound (number of elements in array): %zu\n", bound);

    printf("Lo (address of first character): %p\n", (void*)&str[0]);

    size_t length = strlen(str);
    printf("High (address of last valid character): %p\n", (void*)&str[length - 1]);

    printf("TooFar (address just past end): %p\n", (void*)&str[bound]);

    size_t tsize = sizeof(str);
    printf("Target Size (Tsize in bytes): %zu\n", tsize);

    if (str[length] == '\0') {
        printf("Null-terminated: Yes\n");
    } else {
        printf("Null-terminated: No\n");
    }

    printf("Length (number of characters before '\\0'): %zu\n", length);

    return 0;
}
