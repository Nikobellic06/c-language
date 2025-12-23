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
	
	
	temp1=(struct node*)malloc(sizeof(struct node));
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
	
	
	temp1=head;
	printf("Before Insertion:");
	while(temp1!=NULL)
	{
		printf("\nElement=%d",temp1->data);
		temp1=temp1->next;
	}
	
	newnode->data=40;
	newnode->next=NULL;

	
	
		
}

