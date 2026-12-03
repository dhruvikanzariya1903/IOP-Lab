#include <stdio.h>
int main (){
	
	int a,b,c;
	
	printf("enter three numbers: ");
	scanf("%d%d%d",&a,&b,&c);
	
	if (a>=b && a>=c)
	printf("maximum=%d",a);
	
	else if (b>=a && b>=c)
	printf("maximum=%d",b);
	
	else
	printf("maxmimum=%d",c);
	
	return 0;
}