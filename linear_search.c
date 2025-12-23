#include<stdio.h>
void main() 
{
	int arr[100],n,key,i;
	
	printf(" Number of elements in the list: ");
	scanf("%d",&n);

	printf("\n Enter %d integers : \n", n);
	for(i=0;i<n;i++)
		{
			scanf("%d",&arr[i]);
		}

	printf("\n Enter value to find : ");
	scanf("%d",&key);
	
	for(i=0;i<n;i++)
	{
		if(arr[i]==key)
		{
		printf("\n %d  Key element found at index position : %d",key,i+1);
		}
		break;
	}
	
//	if(i<n)
//		
//	else
//		printf("\n Key element not found");
}
