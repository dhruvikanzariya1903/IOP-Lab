#include <stdio.h>
int main()
{
    int n, i, num;
    int max, min;

    printf("enter number of elements: ");
    scanf("%d", &n);

    printf("enter number 1: ");
    scanf("%d", &num);

    max = min = num;

    for(i = 2; i <= n; i++)
    {
        printf("enter number %d: ", i);
        scanf("%d", &num);

        if(num > max)
            max = num;

        if(num < min)
            min = num;
    }

    printf("maximum = %d\n", max);
    printf("minimum = %d", min);

    return 0;
}
