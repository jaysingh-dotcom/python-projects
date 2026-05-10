#include<stdio.h>

int main()
{
    int age=26;
    int *ptr=&age;
    int _age=*ptr;
     printf("%d",_age);
    //getch();
     return 0;
}