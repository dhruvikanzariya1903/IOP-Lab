#include <stdio.h>
int main()
{
	int n,i,count = 0;
	
	printf("enter a number: ");
	scanf("%d",&n);
	
	for(i=1;i<=1;i++)
	{
		if(n%i==0)
		{
			count++;
		}
	}
	
	if(count == 2)
	printf("prime number");
	
	else if(n>1)
	printf("composite number");
	
	else
	printf("neither prime nor composite");
	    
	
	return 0;
}
