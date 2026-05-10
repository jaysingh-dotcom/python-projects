#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct node {
    int data;
    struct node *next;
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
    
    int choice=0;
    while (choice!=9){
        printf("\n===============================================");
        printf("\n                 MAIN MENU");
        printf("\n===============================================");
        printf("\n1. Create List        2.Display                    ");
        printf("\n3.Insert At End       4. Insert at Begin           ");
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
                deletespecific();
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
        n_node->next=NULL;
        }

        else{
            ptr=start;
            while(ptr->next!=NULL){
            ptr=ptr->next;
            }
            ptr->next=n_node;
            n_node->next=NULL;
    }
    }
}
void end(){
    int item;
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
    
}
void display() {
    ptr = start;

    if (ptr == NULL) {
        printf("\nLinked list is empty.\n");
        return;
    }
    
    while (ptr != NULL) {
        printf("%d -> ", ptr->data);
        ptr = ptr->next;
    }
    printf("NULL\n");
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
    free(ptr);
}
void deletespecific(){
    struct node *preptr;
    ptr=start;
    while(ptr->data!=40){
        preptr=ptr;
        ptr=ptr->next;
    }
    preptr->next=ptr->next;
    free(ptr);
}