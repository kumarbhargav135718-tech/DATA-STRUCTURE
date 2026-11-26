#include <stdio.h>
#define N 20
int a[N][N],visited[N],n;
void dfs(int u){visited[u]=1;printf("%d ",u);for(int v=0;v<n;v++)if(a[u][v]&&!visited[v])dfs(v);}
int main(void){int e,u,v,start;scanf("%d%d",&n,&e);for(int i=0;i<e;i++){scanf("%d%d",&u,&v);a[u][v]=a[v][u]=1;}scanf("%d",&start);dfs(start);return 0;}
