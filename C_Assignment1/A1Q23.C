#include <stdio.h>
int main()
{
    int base, exponent, i;
    long long power = 1;

    printf("enter base and exponent: ");
    scanf("%d %d", &base, &exponent);

    for(i = 1; i <= exponent; i++)
    {
        power = power * base;
    }

    printf("power = %lld", power);

    return 0;
}
