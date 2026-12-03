#include <stdio.h>
int main ()
{
	
	float m,p,c,e,cm;
	
	printf("enter marks of m,p,c,e: ");
	scanf("%f%f%f%f",&m,&p,&c,&e);
	
	cm= m/2.0 + p/2.0 + c/2.0 + e;
	
	printf("cut off marks=%f",cm);
	
	return 0;
}