#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
}
display()
{
    struct node *ptr = head; 
    
    while (ptr != NULL)
    {
        printf("%d -> ", ptr->data);
        ptr = ptr->next; 
    }

    printf("NULL\n"); 
}
void insertion_at_first(struct node *head,int data)
{
    struct node *newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next= head;

    head=newnode;
    printf("newnode is inserted at the begining%d\n", data);


}
void insert_at_end()
{

}

int main()
{
	struct node *head,*first,*second,*third;
	
	head=(struct node*)malloc(sizeof(struct node));
	first=(struct node*)malloc(sizeof(struct node));
	second=(struct node*)malloc(sizeof(struct node));
	third=(struct node*)malloc(sizeof(struct node));
	
	head->data=10;
	head->next=first;
	
	first->data=10;
	first->next=first;
	
	second->data=10;
	second->next=first;
	
	third->data=10;
	third->next=first;
    insertion_at_first(newnode, 78)
    display();

	
	
	
	return 0;
}