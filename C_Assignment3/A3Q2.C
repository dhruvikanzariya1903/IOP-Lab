#include <stdio.h>
int main(){
	
	int a[10],b[10],c[10];
	int i;
	
	printf("enter 10 elements of first array:\n");
	for(i=0;i<10;i++)
	{
		scanf("%d", &a[i]);
	}
	
	printf("enter 10 elements of second array:\n");
	for(i=0;i<10;i++)
	{
	    scanf("%d", &b[i]);	
	}
	
	for(i=0;i<10;i++)
	{
		c[i] = a[i]+b[i];
	}
	
	printf("sum of two arrays:\n");
	for(i=0;i<10;i++)
	{
		printf("%d\n", c[i]);
	}
	
	return 0;
}