#include <stdio.h>

int main()

{
	char my_name[50];
	
	printf("Enter your name: \n");
	scanf("%[^\n]", &my_name);
	
	printf("The name YOU Entered is %s\n",my_name);
	
	return 0;
}
