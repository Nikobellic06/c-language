#include<stdio.h>
void main()
{
	int hindi,math,eng,sci,comp,msc,gk,sum;
	float per;
	printf("enter the marks of Hindi:");
	scanf("%d",&hindi);
	printf("enter the marks of English:");
	scanf("%d",&eng);
	printf("enter the marks of math:");
	scanf("%d",&math);
	printf("enter the marks of Science:");
	scanf("%d",&sci);
	printf("enter the marks of Computer:");
	scanf("%d",&comp);
	printf("enter the marks of Msc:");
	scanf("%d",&msc);
	printf("enter the marks of GK:");
	scanf("%d",&gk);
	
	sum=hindi+eng+math+sci+comp+msc+gk;
	printf("Sum of Marks=%d",sum);
	
	per=sum/7;
	printf("\nPercentage of Marks=%f",per);
	
//	if(per>=90&&per<=100)
//	printf("\nGrade A");
//	else if(per>=80&&per<90)
//	printf("\nGrade B");
//	else if(per>=60&&per<80)
//	printf("\nGrade C");
//	else if(per>=40&&per<60)
//	printf("\nGrade D");
//	else
//	printf("\nFail");
}
