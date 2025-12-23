#include<stdio.h>
void main()
{
	int arr[3][3],sum=0,i,j;
		printf("Enter the elements of matrix a\n");
	
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			scanf("%d",&arr[i][j]);
			
		}
	}
	printf("given array:\n");
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			printf("%d\t",arr[i][j]);
			
		}printf("\n");
	}	
	
	for(i=0;i<3;++i)
	{
		for(j=0;j<3;j++)
		{
			if(i==j)
			{
				sum=sum+arr[i][j];
			}
		}
	}
	printf("Sum of Diagonals:\n");
			printf("%d ",sum);
	
    
}
