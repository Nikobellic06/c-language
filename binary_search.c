#include<stdio.h>
void main()
{
	int i, low, high, mid, n, key, arr[100];
	printf("Enter number of elements :");
	scanf("%d",&n);

	printf("\nEnter %d integers : \n", n);
	for(i = 0; i < n; i++)
		{
			scanf("%d",&arr[i]);
		}

	printf("\n Enter value to find : ");
	scanf("%d", &key);
	
	low = 0;
	high = n - 1;
	mid =(int)(low+high)/2;

	while(low <= high)
	{
		if (arr[mid] == key)
		{
			printf("\n %d found at index postion %d \n", key, mid+1);
			break;
		}
		else if(arr[mid] < key)
		{
			low = mid + 1;
		}
		else
		{
			high = mid - 1;
		}
		
		mid =(int) (low + high)/2;
	}

	if(low > high)
	printf("Not found! %d is  present in the list.n", key);
}
