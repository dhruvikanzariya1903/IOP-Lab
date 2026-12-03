#include <stdio.h>
int main (){    
	
	int seconds = 31558150;
	int days,hours,minutes,remaining;
	
	days=seconds/(24*60*60);
	remaining=seconds%(24*60*60);
	
	hours=remaining/(60*60);
	remaining=remaining%(60*60);
	
	minutes=remaining/60;
	remaining=remaining%60;
	
	printf("days=%d\n",days);
	printf("hours=%d\n",hours);
	printf("minutes=%d\n",minutes);
	printf("seconds=%d",remaining);
	
	return 0;
}