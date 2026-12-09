#include <stdio.h>
#define MAX 10

void bfs(int adj[][MAX], int n, int start) {
    int queue[MAX], front = 0, rear = -1;
    int visited[MAX] = {0};
    int v, i;

    queue[++rear] = start;
    visited[start] = 1;

    while (front <= rear) {
        v = queue[front++];
        printf("%d ", v);
        for (i = 0; i < n; i++) {
            if (adj[v][i] && !visited[i]) {
                queue[++rear] = i;
                visited[i] = 1;
            }
        }
    }
}

int main(void) {
    int adj[MAX][MAX], n, start, i, j;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    printf("Enter starting vertex (0 to %d): ", n - 1);
    scanf("%d", &start);

    printf("BFS Traversal: ");
    bfs(adj, n, start);
    printf("\n");

    return 0;
}
