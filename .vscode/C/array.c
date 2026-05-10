#include<conio.h>
#include<stdio.h>
int main(){
    int a[10]={65,78,76,77,67,54,58,65,34,90};
    int i;
    for(i=9;i>0;i--)
    printf("%d  ",a[i]);
    getch();
    return 0;
}