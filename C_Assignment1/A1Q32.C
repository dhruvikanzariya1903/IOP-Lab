#include <stdio.h>
#include <limits.h>

int main()
{
    int n, i, num;
    int max = INT_MIN, secondmax = INT_MIN;

    printf("enter number of elements: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        printf("enter number %d: ", i);
        scanf("%d", &num);

        if(num > max)
        {
            secondmax = max;
            max = num;
        }
        else if(num > secondmax && num != max)
        {
            secondmax = num;
        }
    }

    printf("maximum = %d\n", max);

    if(secondmax == INT_MIN)
        printf("second maximum does not exist");
    else
        printf("second maximum = %d", secondmax);

    return 0;
}
