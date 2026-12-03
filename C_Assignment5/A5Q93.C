#include <stdio.h>

int main()
{
    char str[200];
    char *p;
    int count = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    p = str;

    while(*p != '\0')
    {
        if((*p != ' ' && *p != '\n' && *p != '\t') &&
           (p == str || *(p-1) == ' ' ||
            *(p-1) == '\n' || *(p-1) == '\t'))
        {
            count++;
        }

        p++;
    }

    printf("Number of words = %d", count);

    return 0;
}