#include <stdio.h>
int main(){
	int n,i,a[100];
	int max, secondmax;
	
	printf("enter the number of elements: ");
	scanf("%d",&n);
	
	printf("enter the elements:\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	max=a[0];
	secondmax=a[0];
	
	for(i=1;i<n;i++)
	{
		if(a[i]>max)
		{
			secondmax=max;
			max=a[i];
		}
		else if(a[i]>secondmax && a[i]<max)
		{
			secondmax=a[i];
		}
	}
	printf("maximum element = %d\n", max);
	printf("second maximum element = %d\n", secondmax);
	
	return 0;
}