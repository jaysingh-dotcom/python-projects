#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *left;
    struct node *right;

};
struct node* createnode(int data)
{
    struct node *n_node=(struct node *)malloc(sizeof(struct node));
    n_node->data = data;
    n_node->right= NULL;
    n_node->left= NULL;

}
void preorder(struct node *root)
{
    if(root!=NULL)
    {
        printf(" %d ",root->data);
        preorder(root->left);
        preorder(root->right);
    }
};

int main()
{
    struct node *p = createnode(2);
    struct node *p1 = createnode(4);
    struct node *p2 = createnode(7);
    struct node *p3= createnode(87);
    struct node *p4 = createnode(28);
    struct node *p5 = createnode(11);
    struct node *p6 = createnode(2);
    struct node *p7 = createnode(38);
    struct node *p8 = createnode(58);




    p->left=p1;
    p->right-p2;
    p1->left=p3;
    p1->right=p4;
    p2->left=p5;
    p2->right=p6;
    p3->left=p7;
    p3->right=p8;
    preorder(p);

    
    return 0;
}