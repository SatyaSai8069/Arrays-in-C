//Lowest grade 

#include <stdio.h>
#include <stdlib.h>

int main()

{
	int grades[5];
	int i;
	int lowest_grade;
	
	for(i=0; i<5; i++)
	{
		printf("Enter grade no%d : \n",i+1);
		scanf("%d", &grades[i]);		
	}
	

	
	for(i=4; i>=0; i--)
	{
		printf("The grades[%d] = %d\n",i,grades[i]);
	}
	lowest_grade = grades[0];	
	for(i=0; i<5; i++)
	{
		if(grades[i]<lowest_grade)
		lowest_grade = grades[i];
	}
	
	printf("\nThe lowest grade amongst is:%d\n",lowest_grade);
	
	return 0;
	
}
