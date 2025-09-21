#include <stdio.h>
#include <wchar.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "");

    wchar_t wide_str[100];

    wprintf(L"Enter a wide string (up to 99 characters): ");
    
    if (fgetws(wide_str, sizeof(wide_str) / sizeof(wchar_t), stdin) == NULL) {
        wprintf(L"Error reading input.\n");
        return 1;
    }

    wprintf(L"You entered: %ls\n", wide_str);

    return 0;
}
