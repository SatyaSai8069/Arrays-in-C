#include <stdio.h>


// "Reading a String Using gets() && fgets()"

int main()
{
	char str[50],st[30];
	
	printf("Enter the string name: \n");
	gets(str);
	
	printf("The str you entered is %s\n",str);
	
	printf("Enter the string name: \n");
	fgets(st,30,stdin);
	
	printf("The str you entered is %s\n",st);
	return 0;
}

