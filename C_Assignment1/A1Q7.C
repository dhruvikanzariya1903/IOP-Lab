#include <stdio.h>
int main (){

    float h,b,area;
    
	printf("enter height and base: ");
	scanf("%f%f",&h,&b);
	
	area=(h*b)/2.0;
	
	printf("area=%f",area);
	
	return 0;
}