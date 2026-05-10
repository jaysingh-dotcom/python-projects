#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};
void insertatbegin();
void traverse(struct node *ptr)
{
while(ptr!=NULL)
{
    printf("\n%d",ptr->data);
    ptr = ptr->next;
}
}
int main(){

    struct node *head = (struct node*)malloc(sizeof(struct node));
    struct node *second = (struct node*)malloc(sizeof(struct node));
    struct node *third = (struct node*)malloc(sizeof(struct node));
    struct node *fourth = (struct node*)malloc(sizeof(struct node));
    struct node *five = (struct node*)malloc(sizeof(struct node));
    struct node *six = (struct node*)malloc(sizeof(struct node));
    struct node *seven = (struct node*)malloc(sizeof(struct node));
    head->data=65;
    head->next=second;
    second->data=75;
    second->next=third;
    third->data=15;
    third->next=fourth;
    fourth->data=35;
    fourth->next=five;
    five->data=25;
    five->next=six;
    six->data=55;
    six->next=seven;
    seven->data=45;
    seven->next=NULL;
    traverse(head);
    head=insertatbegin(head,121);
    traverse(head);
      

    return 0;
}
void insertatbegin(struct node *head,int data)
{
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    ptr->data=data;
    ptr->next=head;
    return ptr;
    
}