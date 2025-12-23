#include<stdio.h>
void main()
{
	int num,rem,temp,rev=0;
	printf("Enter the value of Num=");
	scanf("%d",&num);
	temp=num;
	while(num>0)
	{
		rem=num%10;
		rev=rev*10+rem;
		num=num/10;
	}
	printf("Reverse of number=%d",rev);
	num=temp;
	if(rev==num)
	printf("\nNumber is Palindrome");
	else
	printf("\nNumber is not palindrome");
}
