#include <stdio.h>
int main (){

    float basic,hra,da,gross;
    
	printf("enter basic salary: ");
	scanf("%f",&basic);
	
	hra= 0.20 * basic;
	da= 0.80 * basic;
	gross= basic+hra+da;
	
	printf("gross salary=%f",gross);
	
	return 0;
}