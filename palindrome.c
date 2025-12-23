#include <stdio.h>
int main() 
{
      int num,remainder,sum=0,temp;
    printf("Enter the value of N:");
    scanf("%d",&num);
    temp=num;
    
    while(num>0)
    {
    	remainder=num%10;
    	sum=sum*10+remainder;
    	num=num/10;
	}
	num=temp;
	if(num==sum)
	printf("Number is Palindrome");
	else
    printf("Number is not Palindrome");
    return 0;
}
