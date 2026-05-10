#include<stdio.h>

int graph[10][10];
int visited[10];
int n;

void dfs(int vertex)
{
visited[vertex]=1;
printf("%d ",vertex);

for(int i=0;i<n;i++)
{
if(graph[vertex][i]==1 && visited[i]==0)
{
dfs(i);
}
}
}

int main()
{
int start;

printf("Enter number of vertices: ");
scanf("%d",&n);

printf("Enter adjacency matrix:\n");

for(int i=0;i<n;i++)
{
for(int j=0;j<n;j++)
{
scanf("%d",&graph[i][j]);
}
}

for(int i=0;i<n;i++)
{
visited[i]=0;
}

printf("Enter starting vertex: ");
scanf("%d",&start);

printf("DFS Traversal: ");
dfs(start);

printf("\nTime Complexity: O(V + E)\n");

return 0;
}
