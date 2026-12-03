#include <stdio.h>
int main()
{
    float a, b, result;
    char op;

    printf("enter two numbers: ");
    scanf("%f %f", &a, &b);

    printf("enter operator (+, -, *, /): ");
    scanf(" %c", &op);

    switch(op)
    {
        case '+':
            result = a + b;
            printf("result = %f", result);
            break;

        case '-':
            result = a - b;
            printf("result = %f", result);
            break;

        case '*':
            result = a * b;
            printf("result = %f", result);
            break;

        case '/':
            if(b != 0)
                printf("result = %f", a / b);
            else
                printf("division by zero not possible");
            break;

        default:
            printf("invalid operator");
    }

    return 0;
}
