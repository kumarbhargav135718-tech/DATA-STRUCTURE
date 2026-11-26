#include <stdio.h>
#define N 20
int main(void){int a[N][N]={0},visited[N]={0},q[N],n,e,u,v,front=0,rear=0,start;scanf("%d%d",&n,&e);for(int i=0;i<e;i++){scanf("%d%d",&u,&v);a[u][v]=a[v][u]=1;}scanf("%d",&start);q[rear++]=start;visited[start]=1;while(front<rear){u=q[front++];printf("%d ",u);for(v=0;v<n;v++)if(a[u][v]&&!visited[v]){visited[v]=1;q[rear++]=v;}}return 0;}
