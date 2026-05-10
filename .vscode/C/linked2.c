#include<stdio.h>
#include<stdlib.h>
struct node{

    int data;
    struct node *link;
};
int main(){
    struct node *head,start;
    start = head;
    struct node *second;
    struct node *third;
    struct node *fourth; 
    head = (struct node*)malloc(sizeof(struct node));
    second = (struct node*)malloc(sizeof(struct node));
    third = (struct node*)malloc(sizeof(struct node));
    fourth = (struct node*)malloc(sizeof(struct node));
    head->data=45;
    head->link=second;
    head->data=45;
    head->link=third;
    head->data=46;
    head->link=fourth;
    head->data=46;
    head->link=NULL;
    while(head=start;)
    return 0;
}
