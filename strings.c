#include<stdio.h>
#include<string.h>
void main()
{
	char name[20]="preet",friend[20]="PREET",third[20];
	int length;
	//printf("Enter the Name of Student:");
	//scanf("%s",name);
	//printf("Enter the Friend Name:");
	//scanf("%s",friend);
	//length=strlen(name);
	//printf("Size of String %d",length);
	//if(strcmp(name,friend)==0)
    //printf("\nThey are Good Friends");
    
   // strcpy(Friend,name);
    //printf("\n %s is copied by strcmp manipuation",Friend);
    
    //strcat(name,friend);
    //printf("String Concatenates=%s",name);
	
	strupr(name);
	printf("\nUpper case=%s",name);
	strlwr(friend);
	printf("\nLower Case=%s",friend);
}
