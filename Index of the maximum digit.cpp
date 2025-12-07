//Index of the max element.

#include <stdio.h>
#include <stdlib.h>

#define SIZE 11
int main()
{
	int pno[SIZE];
	int i,maxIndex;
	
	
	for (i=0; i<SIZE; i++)
	{
		printf("Enter your phone number %d: ",i+1);
		scanf("%d", &pno[i]);
	}
	
	maxIndex = 0;
	
	for (i=1; i<SIZE; i++)
	{
		if (pno[i] > pno[maxIndex])
			maxIndex = i;
	}
	
	printf("Index of the max digit in your phone number is %d\n",maxIndex);
	
	return 0;
}
