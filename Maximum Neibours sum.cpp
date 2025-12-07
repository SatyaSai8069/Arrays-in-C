#include <stdio.h>
#define SIZE 5
int main()
{
	int i;
	int arr[SIZE] = {45,67,34,789,23};
	int maxsum = arr[0] + arr[1];

	
	for (i=1; i<SIZE-1; i++)
	{
		if(maxsum < arr[i] + arr[i+1])
		maxsum = arr[i] + arr[i+1]; 
	}
	
	printf("The max neibours sum is %d\n",maxsum);
	
	return 0;
}
