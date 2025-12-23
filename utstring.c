#include<stdio.h>
#include<string.h>
int main()
{
	char str1[10]="PREET\0",str2[10]="SAIN",str3[10];
	int length;
	length=strlen(str1);
	printf("length of String:%d",length);
	strcat(str1,str2);
	printf("Concatenated string is:%s",str1);
	strrev(str1);
	printf("\nReverse of string is:%s",str1);
	strcpy(str3,str1);
	printf("\nCopied string is:%s",str3);
	if(strcmp(str3,str1)==0)
	{
		printf("\nTwo strings are equal.");
	}
}
