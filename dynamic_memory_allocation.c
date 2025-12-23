#include<stdio.h>
#include<stdlib.h>
void main()
{
	int i;
	int *arr;
	arr=(int*)malloc(2*sizeof(int));
	if(arr==NULL)
	{
		printf("memory allocation not done.");
	}
	else
	{
		printf("Enter the two numbers:\n");
		for(i=0;i<2;i++)
		{
			scanf("%d",&arr[i]);
		}
		printf("After allocation:");
		for(i=0;i<2;i++)
		{
			printf("\n%d",arr[i]);
		}
	}
	arr=(int*)realloc(arr,3*sizeof(int));
	if(arr==NULL)
	{
		printf("Reallocation not done succesfully.");
	}
	
	printf("\nEnter the third number:\n");
	scanf("%d",&arr[2]);
	
	printf("Three numbers after reallocation is:");
	for(i=0;i<3;i++)
	{
		printf("\n%d",arr[i]);
	}
}
