
#include<stdio.h>
#include<stdlib.h>
#define n 10;
int stack[10];
int top = -1;
void push();
void pop();
void peek();
void show();
int main()
{
    /*int choice;
    while(1)
    {
        
        printf("\n perform operations on the stack:");
        printf("\n1.push the element\n2.pop the element\n3.peek the element:");
        printf("\nenter the choice:");
        scanf("%d",&choice);
        switch (choice)
        {
        case1:
            push();
            break;
        case2:
            pop();
            break;
        case3:
            peek();
            break;
        case4:
            show();
            break;
        
        default:
            printf("\n invalid choice");

    }
    }
*/
push();
push();
push();
pop();
push();
push();
peek();
show();

}
void push()
{
    int x,top,N;
    printf("enter the data");
    scanf("%d",&x);

    if(top==N-1)
    {
        printf("overflow");
    }
    else
    {
        top++;
        stack[top]=x;
    }
}
void pop()
{
    int item;
    if(top==-1)
    {
        printf("stack is empty");
    }
    else
    {
        item=stack[top];
        top--;
        printf("%d the deleted item is ",&item);
    }
}
void peek()
{
    if(top==-1)
    {
        printf("stack is empty");
    }
    else
    {
        printf("%d the topmost element is",stack[top]);

    }

}
void show()
{
    int i;
    for(i=top;i>=0;i--)
    {
        printf("%d elemnets is",stack[i]);
    }
}