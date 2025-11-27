#include<stdio.h>
#include<stdlib.h>

//defining a node
struct node
{
	int info;
	struct node *next;
};

void append(int);
void display();
void del_beg();

struct node *start=NULL;	//global variable	

void main()
{	
	//insert at end
	append(10);
	append(20);
	append(30);
	
	display();	//display the list
	
	printf("\n");
	
	del_beg();	//delete from beginning
	
	display();	//display the list
}

void append(int data)
{
	struct node *n,*temp;
	
	//creating a node
	n=malloc(sizeof(struct node));
	n->info=data;
	n->next=NULL;
	
	//checking if the list is null or not
	if(start==NULL)
	{
		start=n;	//assign the first node as start node
		n->next=start;	//first node points to itself
	}	
	else
	{
		temp=start;	//assign a temporary pointer variable to the start node for traversing
		
		//traversing the list until the last node is reached
		while(temp->next!=start)
		{
			temp=temp->next;
		}
		temp->next=n;	//append the new node at the end
		n->next=start;	//last node points to first node	
	}
	
	fflush(stdin);	//clean the buffer
}

void display()
{
	struct node *temp;
	
	temp=start;	//assign a temporary pointer variable to the start node for traversing
	
	//traversing the list until the last node is reached
	while(temp!=NULL)
	{
		printf("%d->",temp->info);
		temp=temp->next;

		if (temp == start)
		{
			break;
		}		
	}
	printf("%d",temp->info);
}

void del_beg()
{
	struct node *temp, *temp2;

	temp=start;	
	temp2=start;

	//traversing the list until the last node is reached
	while(temp->next!=start)
	{
		temp=temp->next;
	}

	start=start->next; //right shift start pointer
	free(temp2);	// free the first node
	temp->next = start;	//last node points to new first node	
}
