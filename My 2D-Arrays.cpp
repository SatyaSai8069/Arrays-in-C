//Printing Matrix.

#include <stdio.h>
#include <stdlib.h>


int main ()
{
	int mat[2][3] = {1,5,6,8,9,7};
	int i,j;
	
	printf("The matrix you entered is \n");
	mat[1][0] = 2;
	for (i=0; i<2; i++)
	{
		for(j=0; j<3; j++)
		{
			printf("%d ", mat[i][j]);
		}
		printf("\n");
	}
	
	printf("%d", mat[1][0]);
	
	return 0;
}
