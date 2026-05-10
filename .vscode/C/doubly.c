#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

struct node *head,*newnode;
void create()
{
    int head=NULL;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("enter data");
    scanf("%d",newnode->data);
    newnode->next=NULL;
    newnode->prev=NULL;
    if(head==NULL)
    {
        head=newnode;

    }
    else
    {
        head->next=newnode;
        newnode->prev=head;

    }

}
int main()
{

}