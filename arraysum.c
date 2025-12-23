#include<stdio.h>
int main()
{
	int sum,i,j;
	int a[5]={1,2,3,4,5};
	int b[5]={1,2,3,4,5};
	printf("Sum of the Two Matrices are:\n");
	for(i=0;i<5;i++)
		for(j=0;j<5;j++)
	{
		sum=a[i]+b[i];
	}
	for(i=0;i<5;i++)
	{
		printf("%d",sum);
	}
}
