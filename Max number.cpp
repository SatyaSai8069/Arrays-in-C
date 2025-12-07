// Max number

#include <stdio.h>
#include <stdlib.h>
int main()

{
	int grades[5];
	int i,max;
	
	for(i=0; i<5; i++)
	{
		printf("Enter grade no%d = \n",i+1);
		scanf("%d", &grades[i]);
	}
	
		max  = grades[0];
		
		for(i=1; i<5; i++)
		{
			if(max < grades[i])
			max = grades[i];
		}
		
		printf("The max grade: %d\n",max);
		
		return 0;
}
