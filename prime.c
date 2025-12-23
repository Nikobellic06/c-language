#include<stdio.h>
int main()
{
	int num,i,count,n;
	printf("Enter the range:");
	scanf("%d",&n);
	printf("The prime numbber between the range of 1to%d:\n",n);
	for(num=1;num<=n;num++)
	{
		count=0;
		for(i=2;i<=num/2;i++)
		{
			if(num%i==0)
			{
				count++;
				break;
			}
	    }
			if(count==0&&num!=1)
			{
			printf("\n%d",num);
		    }
    }
}
