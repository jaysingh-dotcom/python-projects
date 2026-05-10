#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#include<malloc.h>
struct node{
   int data;
    struct node *next;
};
struct node *start = NULL;
struct node *createlist(struct node *);
struct node *display(struct node *);
struct node *insert_at_beg(struct node *);
int main()
{
    int option;
    clrscr();
    do
    {
        printf("\n _______________");
        printf("\n create a list");
        printf("\n insert into list");
        printf("\n display the list");
        printf("\n add a node at begining");
    } while (/* condition */);
    
}
