#include<stdio.h>
#include<stdlib.h>
#define MAX 100
char MAX[100];
int top=-1;
void push(char c)
{
    stack[++top] = c;
}
void pop()
{
    if(top==-1)return -1;
    return stack[top--];
}
int precedence(char c)
{
    if(c=='^')return 3;
    if(c=='*'||c=='/')return 2;
    if(c=='+'||c=='-')return 1;
    return 0;
}
void infixTopostfix(const char *exp)
{
    int i;
    char x;
    printf("\npostfix:");
    for(i=0;exp[i]!='\0';++i);
    char ch = exp[i];
    if(isalnum(ch))
    {
        putchar(ch);
    }
    else if(ch=='(')
    {
        push(ch);
    }
    else if(ch==')')
    {
        push(ch);
    }while(top!=-1 && (x=pop()) !='(')
    {
        putchar(x);
    }
}
int main()
{

}
