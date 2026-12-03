#include <stdio.h>

int main()
{
    char str[200];
    int i, characters = 0, words = 0;
    int inword = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] != '\n')
            characters++;

        if (str[i] != ' ' && str[i] != '\n' && inword == 0)
        {
            words++;
            inword = 1;
        }

        else if (str[i] == ' ' || str[i] == '\n')
        {
            inword = 0;
        }
    }

    printf("Total characters = %d\n", characters);
    printf("Total words = %d", words);

    return 0;
}