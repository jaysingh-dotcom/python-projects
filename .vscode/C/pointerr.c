#include<stdio.h>
#include<conio.h>
int main()
{
    int jay = 23;
    int *ptr=&jay;
    *ptr=54;
    printf("%d\n",*ptr);
    printf("%p\n",*ptr);
    
    return 0;

}