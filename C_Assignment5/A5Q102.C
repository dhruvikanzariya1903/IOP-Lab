#include <stdio.h>

int main()
{
    FILE *fp;
    char ch, prev = ' ';
    int characters = 0, words = 0, lines = 0;

    fp = fopen("data.txt", "r");

    if(fp == NULL)
    {
        printf("File not found");
        return 1;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        characters++;

        if(ch == '\n')
            lines++;

        if((ch == ' ' || ch == '\n' || ch == '\t') &&
           prev != ' ' && prev != '\n' && prev != '\t')
        {
            words++;
        }

        prev = ch;
    }

    if(characters > 0 &&
       prev != ' ' && prev != '\n' && prev != '\t')
    {
        words++;
    }

    if(characters > 0 && prev != '\n')
        lines++;

    printf("Characters = %d\n", characters);
    printf("Words = %d\n", words);
    printf("Lines = %d\n", lines);

    fclose(fp);

    return 0;
}