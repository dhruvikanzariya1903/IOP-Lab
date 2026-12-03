#include <stdio.h>
int main (){

    float a,b,c,d,e,percentage;
    
	printf("enter marks1,marks2,marks3,marks4,marks5: ");
	scanf("%f%f%f%f%f",&a,&b,&c,&d,&e);
	
	percentage=(a+b+c+d+e)/5;
	
	printf("percentage=%f", percentage);
	
	return 0;
}