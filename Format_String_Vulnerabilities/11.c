#include <stdio.h>
#include <string.h>

void unsafe_copy()
{
    char buffer[] = "Hello, World!";

    memcpy(buffer + 6, buffer, 7);

    printf("Result of unsafe memcpy: %s\n", buffer);
}

int main(void)
{
    unsafe_copy();
    return 0;
}
