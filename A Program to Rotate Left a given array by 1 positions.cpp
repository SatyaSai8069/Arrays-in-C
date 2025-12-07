#include <stdio.h>
#define size 5

int main()
{
	int i,temp;
	int values[size] =  {5,6,7,8,9};
	
	temp = values[0];
	
	for(i=0; i<size-1; i++)
	{
		values[i] = values[i+1];	
	}
	
	values[size-1] = temp;
	
	printf("After array rotaiton by 1 : ");
	for (i=0; i<size; i++)
	{
		printf("%d ,",values[i]);
	}
	printf("\n");
	return 0;

}

