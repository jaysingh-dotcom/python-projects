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
void end();
void begin();
void deleteatend();
void deleteatbegin();
void deletespecific();


int main() {
    
    int choice;
    while (choice!=9){
        printf("\n===============================================");
        printf("\n                 MAIN MENU");
        printf("\n===============================================");
        printf("\n1.Create List         2.Display List  ");
        printf("\n3.Insert At End       4.Insert At Begin ");
        printf("\n5.Delete at end       6.Delete at Start ");
        printf("\n7.Delete Specific     9.Exit");
        printf("\n===============================================");
        printf("\nInput: ");
        scanf("%d",&choice);
       
        switch (choice) {
            case 1:
                createlist();
                break;
            
            case 2:
                display();
                break;
            case 3:
                end();
                break;
            case 4:
                begin();
                break;
            case 5:
                deleteatend();
                break;
            case 6:
                deleteatbegin();
                break;
            case 7:
                display();
                
                deletespecific();
                display();
                break;
            
            case 9:
                exit(0);
            default:
                printf("Invalid choice. Please enter a valid option.\n");
        }; 
         

     } 
    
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
void begin(){
    int item;
    printf("\nENTER YOUR NODE: ");
    scanf("%d",&item);
    n_node=(struct node*)malloc(sizeof(struct node));
    n_node->data=item;
    ptr=start;
    start=n_node;
    n_node->next=ptr;
    n_node->prev=NULL;
}
void deleteatend(){
    struct node *preptr;
    ptr=start;
    while(ptr->next!=NULL){
        preptr=ptr;
        ptr=ptr->next;
    }
    preptr->next=NULL;
    free(ptr);
}
void deleteatbegin(){
    struct node *postptr;
    ptr=start;
    postptr=ptr->next;
    start=postptr;
    postptr->prev=NULL;
    free(ptr);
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
void display() {
    ptr = start;
    printf("\n===============================================");
    printf("\nPRINTING DOUBLY LINKED LIST.\n");
    if (ptr == NULL) {
        printf("\nLinked list is empty.\n");
        return;
    }
    
    while (ptr != NULL) {
        printf("%d <--> ", ptr->data);
        ptr = ptr->next;
    }
    printf("NULL\n");
    printf("\n===============================================");
    
}