#include <stdio.h>

enum color
{
    RED = 1,
    GREEN,
    BLUE,
    WHITE,
    BLACK
};

int main()
{
    enum color c;

    printf("1. RED\n");
    printf("2. GREEN\n");
    printf("3. BLUE\n");
    printf("4. WHITE\n");
    printf("5. BLACK\n");

    printf("Enter your choice: ");
    scanf("%d", &c);

    switch(c)
    {
        case RED:
            printf("Hexadecimal code = #FF0000");
            break;

        case GREEN:
            printf("Hexadecimal code = #008000");
            break;

        case BLUE:
            printf("Hexadecimal code = #0000FF");
            break;

        case WHITE:
            printf("Hexadecimal code = #FFFFFF");
            break;

        case BLACK:
            printf("Hexadecimal code = #000000");
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}