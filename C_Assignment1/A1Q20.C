#include <stdio.h>

int main() {
    float a, b;
    char op;

    printf("enter expression: ");
    scanf("%f %c %f", &a, &op, &b);

    switch (op) {
        case '+': printf("result = %f", a + b); break;
        case '-': printf("result = %f", a - b); break;
        case '*': printf("result = %f", a * b); break;
        case '/':
            if (b != 0)
                printf("Result = %f", a / b);
            else
                printf("division by zero is not possible");
            break;
        default: printf("invalid operator");
    }

    return 0;
}