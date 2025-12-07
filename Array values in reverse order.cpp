//Array values in reverse order.

#include <stdio.h>
#include <stdlib.h>

#define PUD 10
int main ()
{
	int i;
	int pullupArray[PUD];
	
	for (i=0; i<PUD; i++)
	{
		printf("Enter day%d pullup's: \n",i+1);
		scanf("%d", &pullupArray[i]);
	}
	
	for (i=PUD-1; i>=0; i--)
	{
		printf("%ddays ago you did %d pullup's\n", PUD-i,pullupArray[i]);
		printf("\n");
	}
	
	return 0;
	
}
