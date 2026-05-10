#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};
 struct node *start,*ptr,*n_node;
 void addnode();
 void showlist();
 void deletenode();
void addnode()
{
    n_node=(struct node*)malloc(sizeof(struct node));
    int input;
    printf("enter your node:");
    scanf("%d",input);
    
    


}
void traverse(struct node *ptr)
{
while(ptr!=NULL)
{
    printf("\n%d",ptr->data);
    ptr = ptr->next;
}
}
void deletenode()
{

}
void showlist()
{

}

int main()
{

    addnode();
    //traverse();

    return 0;
}