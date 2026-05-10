#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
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

/*delete_at_end(struct node *head,int *ptr,)
(

)*/

int main()
{
    struct node *head,*first,*second,*third,*fourth,*fifth,*ptr,*crr;

    head=(struct node*)malloc(sizeof(struct node));
    first=(struct node*)malloc(sizeof(struct node));
    second=(struct node*)malloc(sizeof(struct node));
    third=(struct node*)malloc(sizeof(struct node));
    fourth=(struct node*)malloc(sizeof(struct node));
    fifth=(struct node*)malloc(sizeof(struct node));

    head->data=6;
    head->next=first;

    first->data=62;
    first->next=second;

    second->data=63;
    second->next=third;

    third->data=64;
    third->next=fifth;

    fourth->data=65;
    fourth->next=fifth;

    fifth->data=78;
    fifth->next=NULL;
    display(head);


    return 0;
}