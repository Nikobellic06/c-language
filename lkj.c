#include<stdio.h>
union employee
{
	char class;
	int age;
};
int main()
{
union employee Ajay;
    Ajay.class='A';
    Ajay.age=56;
	 printf("Employee Details=\nAGE:%d\nClass:%c",Ajay.age,Ajay.class);
}
