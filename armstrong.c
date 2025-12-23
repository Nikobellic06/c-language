#include<stdio.h>
int main() 
{
    int num,remainder,sum=0,temp;
    printf("Enter the value of N:");
    scanf("%d",&num);
    temp=num;
    
    while(num>0)
    {
    	remainder=num%10;
    	sum+=remainder*remainder*remainder;
    	num=num/10;
	}
	num=temp;
	if(sum==num)
	printf("Number is Armstrong");
	else
    printf("Number is not Armstrong");
    return 0;
}

