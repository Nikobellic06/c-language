#include<stdio.h>
int main()
{
	int a[4],b[4],sum[4],i,j,k;
	sum[4]=0;
	printf("Enter the Elements of A:\n");
	for(i=0;i<4;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("Enter the Elements of B:\n");
	for(j=0;j<4;j++)
	{
		scanf("%d",&b[j]);
	}
	
	for(i=0;i<4;i++)
	{
		for(j=0;j<4;j++)
		{
			for(k=0;k<4;k++)
			{
				sum[k]=a[i]+b[j];
			}
		}
	}	
	printf("Sum of Two Matrices are:\n");
	//for(k=0;k<4;k++)
	{
		printf("SUM=%d\t",sum[0]);
	}
}
