#include<stdio.h>

#define MAX 100

int visited[MAX];
int graph[MAX][MAX];
int n;

void dfs(int node)
{
    printf("%d",node);
    visited[node]=1;

    for(int i=0;i<n;i++)
    {
        if(graph[node][i]==1 && !visited[i])
        {
            dfs(i);
        }
    }
}
int main()

{
    printf("enter number of nodes:");
    scanf("%d",&n);

    printf("enter adjacency matrix:\n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&graph[i][j]);
        }
    }
    for (int i=0;i<n;i++)
    {
        visited[i]=0;

        printf("dfs traversal starting from node 0:");
        dfs(0);

    }
    return 0;
}
