#include<stdio.h>
int mul();
int main()
{
	int a,b,mul;
	printf("Enter the value of A&B:");
	scanf("%d%d",&a,&b);
	mul=a*b;
	mul();//calling function
	return 0;
}
int mul()
{
	int mul,a,b;
	mul();//function calling
	printf("Multiplication=%d",mul);
}
