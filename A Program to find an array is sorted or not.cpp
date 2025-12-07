#include <stdio.h>
#define SIZE 7
int main()
{
	int i;
	int arr[SIZE];
	int flag = 2;
	
	for(i=0; i<SIZE; i++)
	{
		printf("Enter the element number%d: \n",i+1);
		scanf("%d",&arr[i]);
	}
	
	for(i=1; i<SIZE; i++)
	{
		if(arr[i-1] > arr[i])
		{
			flag = 0;
			break;
		}
		else if (arr[i-1] == arr[i])
		{
			flag = 1;
			break;
		}
	}
	
	printf("\n\n");
	
	
	if (flag == 0)
		printf("The array is not Sorted\n");
	else if (flag == 1)
		printf("Thee array is Sorted\n");
	else if (flag == 2)		
		printf("The array is Really Sorted\n");
		
	return 0;

}
