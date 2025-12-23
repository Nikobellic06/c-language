#include<stdio.h>
struct node
{
	int data;
	struct node*next;
};
int main()
{
	struct node *head,*temp;
	struct node *fnode,*snode,*tnode,*nnode;
	
	
	temp=(struct node*)malloc(sizeof(struct node));
	fnode=(struct node*)malloc(sizeof(struct node));
	snode=(struct node*)malloc(sizeof(struct node));
	tnode=(struct node*)malloc(sizeof(struct node));
	nnode=(struct node*)malloc(sizeof(struct node));
	 
	 head=fnode;
	 
	printf("Enter vaule of node1:");
	scanf("%d",&fnode->data);
	fnode->next=snode;
	
	printf("Enter vaule of node2:");
	scanf("%d",&snode->data);
	snode->next=tnode;
	
	printf("Enter vaule of node3:");
	scanf("%d",&tnode->data);
	tnode->next=NULL;
	
	
	temp=head;
	printf("Before Insertion:");
	while(temp!=NULL)
	{
		printf("\nElement=%d",temp->data);
		temp=temp->next;
	}
	nnode->data=40;
	nnode->next=head;
	head=nnode;
	temp=head;
	
	printf("\nAfter Insertion");
	while(temp!=NULL)
	{
		printf("\nElement=%d",temp->data);
		temp=temp->next;
	}
	
	
	
}

