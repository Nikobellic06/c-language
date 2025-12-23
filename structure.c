#include<stdio.h>
union example
{
	int empid;
	char b;
	float c;
};
int main()
{
	union example var;
	printf("Enter the vALUE OF a:");
	scanf("%d",&var.empid);
	
	return 0;
}
