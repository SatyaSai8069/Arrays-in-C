#include <stdio.h>
#define SIZE 3
int main()
{
	int date[SIZE] = {28,01,2007};
	int date2[SIZE],i;
	
	for (i=0; i<SIZE; i++)
	{
		date2[i] = date[i];
	}
	
	for (i=0; i<SIZE; i++)
	{
		printf("\nOriginal date[%d] : %d\n",i,date[i]);
		printf("\nCopied date[%d] : %d\n",i,date2[i]);
	}
	
	return 0;
}
