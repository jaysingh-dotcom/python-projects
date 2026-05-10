#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#include<malloc.h>
struct node{
   int data;
    struct node *next;
};

int main(){
    
    struct node *head ;
    head = (struct node*)malloc(sizeof(struct node));
    head->data=45;
    head->next=NULL;

    struct node *current;
    head = (struct node*)malloc(sizeof(struct node));
    head->data=95;
    head->next=current;

    struct node *current2 ;
    current2 = (struct node*)malloc(sizeof(struct node));
    head->data=75;
    head->next=NULL;
    current->next=current2;

    struct node *current3 ;
    current2 = (struct node*)malloc(sizeof(struct node));
    head->data=67;
    head->next=NULL;
    current2->next=current3;
    while(next!=NULL)
    {
        printf("%d",next->data);
    }

    return 0;
}