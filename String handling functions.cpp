#include <stdio.h>
#include <string.h>

// "Finding Length of the string you Entered"

/*int main()
{
	char name[30];
	
	printf("Enter your name: \n");
	fgets(name,30,stdin);
	printf("The lenght of the string you entered is %d\n",strlen(name));
	
	
	return 0;
}*/

// "Copying The String" 

/*int main()
{
	char str_s[30];
	char str_d[30];
	
	fgets(str_s,30,stdin);
	
	strcpy(str_d,str_s);
	
	printf("The original string: %s\n",str_s);
	printf("The copied string: %s\n",str_d);

	return 0;
}*/

// "Sting Contatination"

/*int main()
{
	char s1[20];
	char s2[20];
	
	fgets(s1,20,stdin);
	fgets(s2,20,stdin);
	strcat(s1,s2);
	
	printf("The Concatinated String is %s",s1);
	
	return 0;
}*/

// "Comparing two String"

/*int main()
{
	char s1[30],s2[30];
	printf("Enter s1: \n");
	fgets(s1,20,stdin);
	s1[strcspn(s1, "\n")] = '\0';
	printf("Enter s2: \n");
	fgets(s2,20,stdin);
	s2[strcspn(s2, "\n")] = '\0';
	
	if(strcmp(s1,s2) == 0)
	
		printf("The both string values are same\n");
	else
		printf("The both string values are not same\n");
		
	return 0;		
}*/

// "LowerCase && UpperCase && Reverse of the String"

int main()
{
	char str[30];
	
	printf("Enter a Random Sring: \n");
	fgets(str,sizeof(str),stdin);
	
	printf("The Original Sting you entered %s\n",str);
	printf("The LowerCase of the Sting you entered %s\n",strlwr(str));
	printf("The UpperCase of the Sting you entered %s\n",strupr(str));
	printf("The reverse of the Sting you entered %s\n",strrev(str));

	return 0;
}
