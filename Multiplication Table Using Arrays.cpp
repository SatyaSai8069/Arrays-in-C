//Multiplication table.

#include <stdio.h>
#include <stdlib.h>
#define SIZE 21

int main()
{
//	multiplication table
	int i,j;
	int mat[SIZE][SIZE];
	
	for(i=1; i<SIZE; i++)
	{
		for(j=1; j<SIZE; j++)
		{
			mat[i][j] = i * j;
		}
		
	}
	
	for (i=1; i<SIZE; i++)
	{
		for (j=1; j<SIZE; j++)
		{
			printf("%7d ", mat[i][j]);
		}
		printf("\n\n");
	}

	return 0;
}
