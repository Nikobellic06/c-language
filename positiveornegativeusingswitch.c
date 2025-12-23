#include<stdio.h>
void main()
{
	int num;
	printf("Enter a number:");
	scanf("%d",&num);
	
	switch((num>0)-(num<0))
	{
		case 1:
			printf("The number is positive");
			break;
		case -1:
		printf("The number is neagtive");
		break;
		case 0:
			printf("The number is zero");
			break;
		deafult:
			printf("Error,invalid output");
			break;
		
	}
}
