#include<stdio.h>
void main()
{
	int a;
    float operatorprecedence,operatorassociativity;
	printf("enter the value of a:");
	scanf("%d",&a);
	
	operatorprecedence=a+10/2;
	printf("%f",operatorprecedence);
	
	operatorassociativity=a*10/2;
	printf("\n%f",operatorassociativity);
}
