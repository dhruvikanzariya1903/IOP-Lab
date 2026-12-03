#include <stdio.h>
int main()
{
	int i,n;
	float sum=0, fact=1;
	
	printf("enter number of terms: ");
	scanf("%d",&n);
	
	for(i=1; i<=n; i++)
	{
		fact = fact * i;
		sum = sum+ (float)i/fact;
	}
	
	printf("sum=%f",sum);
	
	return 0;
}