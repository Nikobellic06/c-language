#include<stdio.h>
void main()
{
	int arr[3][3],brr[3][3],i,j,k,c[3][3];
		printf("Enter the elements of matrix a\n");
	
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			scanf("%d",&arr[i][j]);
			
		}
	}
		printf("Enter the elements of matrix b\n");
	
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			scanf("%d",&brr[i][j]);
			
		}
	}
	for(i=0;i<3;++i)
	{
		for(j=0;j<3;j++)
		{
			c[i][j]=0;
			for(k=0;k<3;k++)
			{
				c[i][j]=c[i][j]+(arr[i][k]*brr[k][j]);
			}
		}
	}
	printf("Multipliaction of Two matrices:\n");
		for(i=0;i<3;++i)
	{
		for(j=0;j<3;j++)
		{
			printf("%d ",c[i][j]);
	    }
	    printf("\n");
	
    }
}
