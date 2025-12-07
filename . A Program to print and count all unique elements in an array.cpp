#include <stdio.h>
#include <stdlib.h>
#define SIZE 10

int main()
{
	int uniquec = 0;
	int i,j;
	int foundDuplicate;
	int values[SIZE];
	
	for(i=0; i<SIZE; i++)
	{
		printf("Enter value #%d: \n",i+1);
		scanf("%d", &values[i]);
	}
	
	for (i=0; i<SIZE; i++)
	{
		foundDuplicate = 0;
		for(j=0; j<SIZE; j++)
		{
			if(i == j)
				continue;
			if(values[i] == values[j])
			{
				foundDuplicate = 1;
				break;	
			}	
		}
		if(foundDuplicate == 0)
		{
			printf("The unique values : %d\n",values[i]);
			uniquec++;
		}	
	}
	
	printf("The no of unique values = %d\n",uniquec);
	
	return 0;
}
