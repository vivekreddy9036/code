#include <stdio.h>

void unsafe()
{
    char a[6]="Coding";
    printf("%s\n",a);
    a[6]='s';
    printf("%s\n",a);
}

void safe()
{
    char a[]="Coding";
    printf("%s\n",a);
    a[6]='s';
    printf("%s\n",a);
}

int main()
{
    //unsafe();
    safe();
}
