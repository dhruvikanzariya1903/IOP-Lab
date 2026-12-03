#include <stdio.h>
int main()
{
    int n, temp, digit, sum = 0;

    printf("enter a number: ");
    scanf("%d", &n);

    temp = n;

    while(temp != 0)
    {
        digit = temp % 10;
        sum = sum + digit * digit * digit;
        temp = temp / 10;
    }

    if(sum == n)
        printf("%d is armstrong", n);
    else
        printf("%d is not armstrong", n);

    return 0;
}
