#include<stdio.h>
int main()
{
	int arr[2][2],brr[2][2],i,j;
	printf("Enter the Elements of A:\n");
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			scanf("%d",&arr[i][j]);
		}
	}
	printf("Enter the Elements of B:\n");
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			scanf("%d",&brr[i][j]);
		}
	}
	
//TO PRINT THE ARRAY:
printf("Output of The matrix A:\n");
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			printf("%d\t",arr[i][j]);
		}
		printf("\n");
	}
printf("Output of The matrix B:\n");
for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			printf("%d\t",brr[i][j]);
		}
		printf("\n");
	}

	
}
