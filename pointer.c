#include<stdio.h>
int main()
{
int arr[] = {10, 20, 30, 40};
int *ptr = arr;   // Points to arr[0]

printf("%p\n", &ptr);     // 10
ptr++;  // Moves to next element
printf("%d\n", *ptr);     // 20
ptr += 2; // Moves two steps ahead
printf("%d\n", *ptr);     // 40
}
