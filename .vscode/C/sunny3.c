#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

struct node{
    struct node *next;
    int data;
};
struct node *n_node,*ptr,*last;
void createlist();
void showlist();
void insertatbegin();
void insertatlast();
void deleteatbegin();
void deleteatend();
void deletespecific();
void nodediagram();

int main(){
    int choice=0;
     
    while (choice!=9){
        printf("\n==================================================");
        printf("\n                     Main Menu                    ");
        printf("\n==================================================");
        printf("\n              Circular Linked List");
        printf("\n==================================================");
        printf("\n1.Create List             2.Display List          ");
        printf("\n3.Insert at Begin         4.Insert at Last        ");
        printf("\n5.Delete at Begin         6.Delete at Last        ");
        printf("\n7.Delete Specific         8.Node Diagram          ");
        printf("\n9.Exit                                            ");
        printf("\n==================================================");
        printf("\nInput: ");
        scanf("%d",&choice);
        switch(choice){
            case 1:
            {
                createlist();
                break;
            }
            case 2:
            {
                showlist();
                break;
            }
            case 3:
                {insertatbegin();
                showlist();
                break;}
            case 4:{
                insertatlast();
                showlist();
                break;
                }
            case 5:
            {
                deleteatbegin();
                showlist();
                break;
            }
            case 6:
            {
                deleteatend();
                showlist();
                break;
            }
            case 7:
                deletespecific();
                showlist();
                break;
            case 8:
                nodediagram();
                break;
            case 9:
            {
                exit(0);
            }
        }
    }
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
    if(last==NULL){
        last=n_node;
        n_node->next=n_node;
        
    }
    else{
        n_node->next=last->next;
        last->next=n_node;
        last=n_node;

    }
}
};
void showlist(){
    ptr = last->next;
    printf("\n===============================================");
    printf("\nPRINTING CIRCULAR LINKED LIST.\n");
    if (ptr == NULL) {
        printf("\nCircular Linked list is empty.\n");
        return;
    }
    
    while (ptr != last) {
        printf("%d -> ", ptr->data);
        ptr = ptr->next;
    }
    printf("%d", ptr->data);
    printf("\n===============================================");
};

void insertatbegin(){
    ptr=last->next;
    
    int item ;
    printf("\nENTER YOUR NODE: ");
    scanf("%d",&item);
    n_node=(struct node*)malloc(sizeof(struct node));
    n_node->data=item;
    last->next=n_node;
    n_node->next=ptr;
    printf("\nNode Inserted");

};

void insertatlast(){
    ptr=last;
    
    int item ;
    printf("\nENTER YOUR NODE: ");
    scanf("%d",&item);
    n_node=(struct node*)malloc(sizeof(struct node));
    n_node->data=item;

    n_node->next=last->next;
    ptr->next=n_node;
    last=n_node;
    printf("\nNode Inserted");

};

void deleteatend(){
    ptr=last->next;
    struct node *temp;
    while(ptr!=last){
        temp=ptr;
        ptr=ptr->next;

    }
    temp->next=last->next;
    last=temp;
    free(ptr);
    printf("\nNode Deleted");

}
void deleteatbegin(){
    ptr=last->next;
    last->next=ptr->next;
    free(ptr);
    printf("\nNode Deleted");

}

void deletespecific(){
    printf("\n===============================================");
    showlist();
    int selection;
    printf("\nChoose Your Node:");
    scanf("%d",&selection);
    printf("\n===============================================");
    struct node *temp;
    ptr=last->next;
    while(ptr->data!=selection){
        temp=ptr;
        ptr=ptr->next;
    }
    temp->next=ptr->next;
    free(ptr);
    printf("\nNode Deleted");

}

void nodediagram(){
    ptr = last->next;
    printf("\n===============================================\n");
    printf("\nPRINTING CIRCULAR LINKED LIST.\n");
    if (ptr == NULL) {
        printf("\nCircular Linked list is empty.\n");
        return;
    }
    printf("[Data , Next] \n");
    while (ptr != last) {
        printf("[%d , %d] -> ", ptr->data,ptr->next);
        ptr = ptr->next;
    }
    printf("[%d , %d]", ptr->data,ptr->next);
    printf("\n===============================================\n");
    
    ptr = last->next;
    printf("[Data , Address] \n");
    while (ptr != last) {
        printf("[%d , %d] -> ", ptr->data,ptr);
        ptr = ptr->next;
    }
    printf("[%d , %d]", ptr->data,ptr);
    printf("\n===============================================\n");
    
};
