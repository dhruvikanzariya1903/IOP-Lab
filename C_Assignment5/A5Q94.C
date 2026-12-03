#include <stdio.h>

int main()
{
    char str[100], rev[100];
    char *p, *q;
    int len = 0;

    printf("Enter a string: ");
    scanf("%99s", str);

    p = str;

    while(*p != '\0')
    {
        len++;
        p++;
    }

    p = str + len - 1;
    q = rev;

    while(len > 0)
    {
        *q = *p;
        q++;
        p--;
        len--;
    }

    *q = '\0';

    printf("Reversed string = %s", rev);

    return 0;
}