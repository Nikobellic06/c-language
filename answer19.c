#include<stdio.h>
#include<string.h>
struct employee{
	int empid;
	char name[50];
	char designation[50];
	float salary;
};
void main()
{
	struct employee emp[50];
	int i;
	for(i=0;i<50;i++)
	{
		printf("Enter Employee Id:\n");
		scanf("%s",&emp[i].empid);
		printf("Enter NAME:\n");
		scanf("%s",&emp[i].name);
		printf("Enter Employee designation:\n");
		scanf("%s",&emp[i].designation);
		printf("Enter salary:\n");
		scanf("%f",&emp[i].salary);
	printf("Employee who Are Managers:\n");
	for(i=0;i<50;i++)
		{
			if(strcmp(emp[i].designation,"manager"==0))
			{
				printf("%s\n",emp[i].name);
			}
		}	
	}
}
