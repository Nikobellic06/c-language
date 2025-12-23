#include<stdio.h>
#include<conio.h>
struct record{
    char name[50];
    int mobile_no;
    int yob;
    int fee;
    int marks;
};
void main()
{
    int i,n;
    printf("\nEnter Number of Students: ");
    scanf("%d",&n);
    struct record a[n];
    for(i=0;i<n;i++)
    {
        printf("\nName of Student %d = ",i+1);
        scanf(" %s",&a[i].name);
        printf("Mobile Number of Student %d = ",i+1);
        scanf("%d",&a[i].mobile_no);
        printf("Year of Birth of Student %d = ",i+1);
        scanf("%d",&a[i].yob);
        printf("Fee Deposited of Student %d = ",i+1);
        scanf("%d",&a[i].fee);
        printf("Marks in 12th of Student %d = ",i+1);
        scanf("%d",&a[i].marks);
    }
    for(i=0;i<n;i++)
    {
        if(a[i].fee<=5000 && a[i].yob>=2005)
        {
            printf(" %s",a[i].name);
            printf("%d",a[i].marks);
        }
    }
}
