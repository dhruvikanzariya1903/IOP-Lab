#include <stdio.h>
int main (){
	
	int total,hr,min,sec;
	
	printf("enter total seconds: ");
	scanf("%d",&total);
	
	hr=total/3600;
	total=total%3600;
	min=total/60;
	sec=total%60;
	
	printf("time=%d hr %d min %d sec",hr,min,sec);
	
	return 0;
}