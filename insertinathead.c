#include <stdio.h> 
#include <stdlib.h>  
struct node  
{  
	int data;           
	struct node *next; 
}; 

struct node *head,*firstnode;   
void createList(int n); 
void traverseList(); 
int main() 
{ 
		int n; 
		
		printf("Enter the total number of nodes: "); 
		scanf("%d", &n); 
		
		createList(n);
		   
		printf("\n Creted Linked list is \n"); 
		traverseList();
		  
		return 0; 
} 
	
void createList(int n) 
{ 
	struct node *newNode, *temp; 
	int value, i; 
	firstnode = (struct node *)malloc(sizeof(struct node));  
	head= firstnode; 
	  
	printf("Enter the data of node 1: "); 
	scanf("%d", &value); 
	
	firstnode->data = value;  
	firstnode->next = NULL;  

	temp = head; 
	
	for(i=2;i<=n;i++) 
	{  
		newNode = (struct node *)malloc(sizeof(struct node));
	 
		printf("Enter the data of node %d: ", i); 
		scanf("%d", &value);
	 
		newNode->data = value; 
		newNode->next = NULL;   
		temp->next = newNode;  
		temp = temp->next;    
	}
}	 
void traverseList() 	
{ 
	struct node *temp; 
		
	if(head == NULL) 
	{ 
		printf("List is empty."); 
		return;
	}  
	temp = head;
	 
	while(temp != NULL) 
	{
		printf("%d\t", temp->data); // Print data of current node 
		temp = temp->next; 
	} 	                 
	
} 
	  

