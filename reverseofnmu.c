#include<stdio.h>
void main()
{
	int num,rem,rev=0;
	printf("Enter the Value of Num:");
	scanf("%d",num);	
	while(num>0)
	{
		rem=num%10;
		rev*=10+rem;
		num=num/10;
	}
	printf("Reverse number=%d",rev);
    //printf("Reverse of Number %d  is %d",num,rev);
}
