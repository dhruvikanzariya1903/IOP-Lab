#include <stdio.h>
int main()
{
	int n,sum=0;
	
	printf("enter numbers: ");
	scanf("%d",&n);
	
	while(n>=0)
	{
		sum = sum + n;
		scanf("%d", &n);
	}
	
	printf("sum=%d",sum);
	
	return 0;
}
