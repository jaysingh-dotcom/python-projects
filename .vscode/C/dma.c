#include<stdio.h>
#include<stdlib.h>
void main()
{
    int *arr,n,i;
    printf("enter the size the  of array");
    scanf("%d",&n);
    arr=(int *)malloc(sizeof(int) * n);
    
    if(arr==NULL)
    {
        printf("Memory allocation failed!");
        return 1;
    }
    for ( i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("you entered:");
    for ( i = 0; i < n; i++)
    {
        printf("%d",arr[i]);
    }
    free(arr);
    
    
return 0;
}