#include<conio.h>
#include<stdio.h>
int main(){
    int arr[4][5]={{1,2,4,6,7},{6,7,8,9,2},{2,4,5,6,7},{5,6,8,8,4}};
    int i,j;
    for(i=0;i<4;i++)
    {
        for(j=0;j<5;j++)
        {
        printf("\n%d",arr[i][j]);
        }
        }
}