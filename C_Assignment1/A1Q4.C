#include <stdio.h>
int main (){

    float f,c;
    
	printf("temperature in fahrenheit: ");
	scanf("%f",&f);
	
	c= 5.0 *(f-32.0)/9.0;
	
	printf("temperature in centigrade degrees=%f",c);
	
	return 0;
}