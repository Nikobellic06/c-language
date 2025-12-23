#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node*next;
};
int main()
{
	struct node *head,*temp;
	struct node *fnode,*snode,*tnode,*nnode;
	int target;
	
	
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
	
	printf("Before Insertion:");
	temp=head;;
	while(temp!=NULL)
	{
		printf("Elements=%d\n",temp->data);
		temp=temp->next;
	}
	
	printf("Enter the node after which new node needs to b inserted:");
	scanf("%d",&target);
	
	nnode->data=77;
	nnode->next=NULL;
	
	temp=head;
	while(temp!=NULL&&temp->data!=target)
	{
		temp=temp->next;
	}
	
	if(temp==NULL)
	{
		printf("Linked list is empty");
	}
	else
	{
	nnode->next=temp->next;
	temp->next=nnode;
	}
	
	printf("After INsertion:");
	temp=head;
		while(temp!=NULL)
	{
		printf("Elements=%d\n",temp->data);
		temp=temp->next;
	}
	
	
	
}

