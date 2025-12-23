#include<stdio.h>
struct student
{
	char name;
	int rank;
};
int main()
{
struct student A;
A.name='J';
A.rank=55;
printf("%c %d",A.name,A.rank);
}
