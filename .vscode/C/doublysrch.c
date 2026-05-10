#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct node{
    struct node *prev,*next;
    int data;
    
};

struct node *start,*n_node,*ptr;

void createlist();
void display();
void deletespecific();
int main()
{
    void createlist();
    void display();
    void deletespecific();
    return 0;

}
void createlist(){
    int nodes;
    printf("\nENTER NUMBER OF NODES: ");
    scanf("%d",&nodes);

    for(int i=1;i<=nodes;i++){
        int item ;
        printf("\nENTER YOUR NODE[%d]: ",i);
        scanf("%d",&item);

    n_node=(struct node*)malloc(sizeof(struct node));
    n_node->data=item;

    if (start==NULL){
        start=n_node;
        n_node->prev=NULL;
        n_node->next=NULL;
        
        }

    else{
        ptr=start;
        while(ptr->next!=NULL){
            ptr=ptr->next;

            }
        ptr->next=n_node;
        n_node->prev=ptr;
        n_node->next=NULL;
    }
    }

};
void end(){
    int item ;
    printf("\nENTER YOUR NODE: ");
    scanf("%d",&item);
    
    n_node=(struct node*)malloc(sizeof(struct node));
    n_node->data=item;

    if (start==NULL){
        printf("\nLinked list is empty.\n");
        return;
        }

    else{
        ptr=start;
        while(ptr->next!=NULL){
            ptr=ptr->next;

            }
        ptr->next=n_node;
        n_node->prev=ptr;
        n_node->next=NULL;
    }

}
void deletespecific(){
    int number;
    printf("\nEnter Your Specific Node: ");
    scanf("%d",&number);
    ptr=start;
    while(ptr->data!=number){
        ptr=ptr->next;
    }
        ptr->prev->next=ptr->next;
        ptr->next->prev=ptr->prev;
        free(ptr);
    printf("\nNode %d Deleted.",number);
}
