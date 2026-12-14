#include <stdio.h>
#define MAX 20

int graph[MAX][MAX], visited[MAX], n;

void dfs(int v) {
    int i;
    visited[v] = 1; printf("%d ", v);
    for (i = 0; i < n; i++)
        if (graph[v][i] && !visited[i]) dfs(i);
}

void bfs(int start) {
    int queue[MAX], front = 0, rear = 0, i, v;
    for (i = 0; i < n; i++) visited[i] = 0;
    visited[start] = 1; queue[rear++] = start;
    while (front < rear) {
        v = queue[front++]; printf("%d ", v);
        for (i = 0; i < n; i++) {
            if (graph[v][i] && !visited[i]) {
                visited[i] = 1; queue[rear++] = i;
            }
        }
    }
}

int main(void) {
    int i, j, start;
    printf("Enter number of vertices (1-%d): ", MAX); scanf("%d", &n);
    if (n < 1 || n > MAX) { printf("Invalid number of vertices.\n"); return 1; }
    printf("Enter adjacency matrix (%d x %d):\n", n, n);
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++) scanf("%d", &graph[i][j]);
    printf("Enter starting vertex (0 to %d): ", n - 1); scanf("%d", &start);
    if (start < 0 || start >= n) { printf("Invalid start vertex.\n"); return 1; }

    for (i = 0; i < n; i++) visited[i] = 0;
    printf("DFS: "); dfs(start);
    printf("\nBFS: "); bfs(start);
    printf("\nNote: vertices not reachable from the start are not visited.\n");
    return 0;
}
