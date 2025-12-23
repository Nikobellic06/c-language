//multiplication table program using DO-WHILE LOOP
#include<stdio.h>
int main()
{
	int i=1,N=5;
	do
	{
		printf("\n%d*%d=%d",i,N,N*i);
		i++;
	}
	while(i<=10);
	return 0;
}
