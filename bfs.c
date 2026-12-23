#include <stdio.h>
#define N 5
int main(void) {
    int graph[N][N]={{0,1,1,0,0},{1,0,0,1,0},{1,0,0,1,1},{0,1,1,0,1},{0,0,1,1,0}};
    int visited[N]={0},queue[N],front=0,rear=0,i,v,start=0;
    visited[start]=1; queue[rear++]=start;
    printf("BFS traversal starting from vertex 0: ");
    while(front<rear) {
        v=queue[front++]; printf("%d ",v);
        for(i=0;i<N;i++) if(graph[v][i] && !visited[i]) {
            visited[i]=1; queue[rear++]=i;
        }
    }
    printf("\n"); return 0;
}
