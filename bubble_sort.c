#include <stdio.h>
void main()
{
    int arr[100];
    int i,j,n,temp;

    printf("Enter number of elements:");
    scanf("%d",&n);

    printf("Enter %d integers:\n",n);
    for(i=0;i<n;i++) 
    {
        scanf("%d",&arr[i]);
    }

    for(i=0;i<n;i++)
    {
		for(j=0;j<(n-i-1);j++)
        {
            if (arr[j]>arr[j+1])
            {
                temp=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
            }
        }
    }

    printf("Sorted array is...\n");
    for(i=0;i<n;i++)
    {
        printf("%d\t", arr[i]);
    }
}
