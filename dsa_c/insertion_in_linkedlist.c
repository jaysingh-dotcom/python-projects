#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node * next;
};
void display(struct node *head)
{
    struct node *ptr=head;

    if(head==NULL)
    {
        printf("linkled list is empty");
        return ;
    }

    while(ptr!=NULL)
    {
        printf("element is%d\n",ptr->data);
        ptr=ptr->next;
    }

}

void insertionatfirst(struct node **head,int data)
{
    struct node *newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next= *head;

    *head=newnode;
    printf("newnode is inserted at the begining%d\n", data);


}
int main()
{
    struct node *head;
    struct node *first;
    struct node *second;
    struct node *third;
    struct node *fourth;
    struct node *ptr;

    head=(struct node*)malloc(sizeof(struct node));
    first=(struct node*)malloc(sizeof(struct node));
    second=(struct node*)malloc(sizeof(struct node));
    third=(struct node*)malloc(sizeof(struct node));
    fourth=(struct node*)malloc(sizeof(struct node));


    head->data=6;
    head->next=first;

    first->data=62;
    first->next=second;

    second->data=63;
    second->next=third;

    third->data=64;
    third->next=fourth;

    fourth->data=65;
    fourth->next=NULL;

    insertionatfirst(&head, 98);
    display(head);

   /* ptr = head; // start from head
    while (ptr != NULL)
    {
        printf("Element is %d\n", ptr->data);
        ptr = ptr->next; // move to next node
    }
    */



    
    return 0;
}