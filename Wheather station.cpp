// Weather Station.

#include <stdio.h>
#include <stdlib.h>
#define DAYS 7

int main()
{
	float tempc[DAYS];
	float sum = 0.0,average_temp = 0;
	int  HD = 0,CD = 0;
	int i;
	
	for (i=0; i<DAYS; i++)
	{
		printf("Enter the day %d temperature\n", i);
		scanf("%f", &tempc[i]);
	}
	
	for (i=0; i<DAYS; i++)
	{
		sum += tempc[i];
		if(tempc[HD] < tempc[i])
		{
			HD = i;
			continue;
		}
		if(tempc[CD] > tempc[i])
		{
			CD = i;
		}
			
	}
	
	average_temp = sum/DAYS;
	
	printf("The Average temperature of the week: %f\n", average_temp);
	
	printf("The Hottest day of the week is %d\n",HD);
	printf("The Coldest day of the week is %d\n",CD);
	printf("Temperature of the Hotest day is %f\n",tempc[HD]);
	printf("Temperature of the Coldest day is %f\n",tempc[CD]);
	
	
	return 0;

	
}
