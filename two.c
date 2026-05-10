#include<stdio.h>

#define INF 9999

int main()
{
int n;
int graph[10][10];
int dist[10];
int visited[10];
int source;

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

printf("Enter source vertex: ");
scanf("%d",&source);

for(int i=0;i<n;i++)
{
dist[i]=INF;
visited[i]=0;
}

dist[source]=0;

for(int count=0;count<n-1;count++)
{
int min=INF;
int u;

for(int i=0;i<n;i++)
{
if(visited[i]==0 && dist[i]<min)
{
min=dist[i];
u=i;
}
}

visited[u]=1;

for(int v=0;v<n;v++)
{
if(!visited[v] && graph[u][v] && dist[u]!=INF && dist[u]+graph[u][v]<dist[v])
{
dist[v]=dist[u]+graph[u][v];
}
}
}

printf("Shortest distances from vertex %d:\n",source);

for(int i=0;i<n;i++)
{
printf("%d -> %d = %d\n",source,i,dist[i]);
}

return 0;
}
