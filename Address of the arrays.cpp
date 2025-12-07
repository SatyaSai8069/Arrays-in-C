//Adress of the arrays.

#include <stdio.h>
#include <stdlib.h>


int main()
{
	int arr[3][3] = {1,2,3,4,5,6,7,8,9};
	int i,j;
	
	for(i=0; i<3; i++)
	{
		for(j=0; j<3; j++)
		{
			printf("The Address of the arr[%d][%d] is :%lu\n",i,j,arr[i][j]);
		}
		printf("\n");
	}

	
	return 0;
}
