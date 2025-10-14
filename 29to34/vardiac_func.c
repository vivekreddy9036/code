#include <stdio.h>
#include <stdarg.h>

void average(int count, ...) {
    va_list a;
    va_start(a, count);
    int result = 0;

    for (int i = 0; i < count; i++) {
        int num = va_arg(a, int);
        result += num;
    }

    va_end(a);
    printf("%d\n", result / count);
}

int main() {
    average(3, 1, 2, 3);
    return 0;
}