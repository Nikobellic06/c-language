#include<stdio.h>
#include<string.h>
void main()
{
	char str[100],reversed[100];
	int len=strlen(str);
	printf("Enter a string:");
	scanf("%s",str);
	strcpy(reversed,str);
	strrev(reversed);
	if(strcmp(str,reversed)==0)
	{
		printf("%s is palindrome",str);
	}
	else
		printf("%s is not palindorme",str);
}
