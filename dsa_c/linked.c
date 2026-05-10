#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node * next;
};
void printList(struct node *head)
{
    struct node *ptr = head; 
    
    while (ptr != NULL)
    {
        printf("%d -> ", ptr->data);
        ptr = ptr->next; 
    }

    printf("NULL\n"); 
}
int main()
{
    struct node *head;
    struct node *first;
    struct node *second;
    struct node *third;

    
    head=(struct node*)malloc(sizeof(struct node));
    first=(struct node*)malloc(sizeof(struct node));
    second=(struct node*)malloc(sizeof(struct node));
    third=(struct node*)malloc(sizeof(struct node));

    head->data=6;
    head->next=first;

    first->data=61;
    first->next=second;

    second->data=26;
    second->next=third;

    third->data=45;
    third->next=NULL;
    printf("linked list is created\n");
    
    return 0;
}