#include <stdio.h>
int main (){
	
	float m1,m2,m3,m4,m5,pr;
	
	printf("enter marks of five subjects: ");
	scanf("%f%f%f%f%f",&m1,&m2,&m3,&m4,&m5);
	
	pr=(m1+m2+m3+m4+m5)/5;
	
	if (pr>=60)
	printf("1st division");
	
	else if (pr>=50)
	printf("2nd division");
	
	else if (pr>=40)
	printf("3rd division");
	
	else
	printf("failed");
	
	return 0;
}