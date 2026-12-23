#include <stdio.h>
#define N 5
int graph[N][N]={{0,1,1,0,0},{1,0,0,1,0},{1,0,0,1,1},{0,1,1,0,1},{0,0,1,1,0}};
int visited[N]={0};
void dfs(int v) {
    int i; visited[v]=1;
    for(i=0;i<N;i++) if(graph[v][i] && !visited[i]) dfs(i);
}
int main(void) {
    int i,connected=1;
    dfs(0);
    printf("DFS traversal starting from vertex 0: ");
    for(i=0;i<N;i++) {
        printf("%d%s",i,visited[i]?" (visited)":" (not visited)");
        if(!visited[i]) connected=0;
        if(i<N-1) printf(", ");
    }
    printf("\nGraph is %s.\n",connected?"CONNECTED":"NOT CONNECTED");
    return 0;
}
