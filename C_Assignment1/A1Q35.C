#include <stdio.h>
int main()
{
    int n, digit, sum;

    printf("enter a number: ");
    scanf("%d", &n);

    while(n >= 10)
    {
        sum = 0;

        while(n != 0)
        {
            digit = n % 10;
            sum = sum + digit;
            n = n / 10;
        }

        n = sum;
    }

    printf("single digit answer = %d", n);

    return 0;
}
