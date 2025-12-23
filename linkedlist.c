//Creation and Traversal
#include<stdio.h>
struct node
{
	int data;
	struct node*next;
};
int main()
{
	struct node*firstnode;
	struct node*secondnode;
	struct node*thirdnode;
	struct node*fourthnode;
	struct node*head,*ptr;
	firstnode=(struct node*)malloc(sizeof(struct node));
	secondnode=(struct node*)malloc(sizeof(struct node));
	thirdnode=(struct node*)malloc(sizeof(struct node));
	fourthnode=(struct node*)malloc(sizeof(struct node));	
	head=firstnode;
	
	printf("Enter the data in first node:");
	scanf("%d",&firstnode->data);
	firstnode->next=secondnode;
	

	secondnode->data=20;
	secondnode->next=thirdnode;
	
	thirdnode->data=30;
	thirdnode->next=fourthnode;
	
	fourthnode->data=40;
	fourthnode->next=NULL;

	while(head!=NULL)
	{
		printf("\nElement:%d",head->data);
		head=head->next;
	}
}
