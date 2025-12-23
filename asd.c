#include<stdio.h>
union example
{
	int rollno;
	char name;
};
int main()
{
int i;
union example A;
for(i=0;i<5;i++)
{
	printf("Enter the roll no:");
	scanf("%d",&A.rollno);
}
}
