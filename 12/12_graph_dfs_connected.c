
#include <stdio.h>

#define MAX 20

int adj[MAX][MAX], visited[MAX], n;

void dfs(int v) {
    visited[v] = 1;

    for (int i = 0; i < n; i++) {
        if (adj[v][i] && !visited[i])
            dfs(i);
    }
}

int main(void) {
    printf("Number of vertices (1-%d): ", MAX);
    scanf("%d", &n);

    if (n < 1 || n > MAX) {
        printf("Invalid number.\n");
        return 1;
    }

    printf("Enter adjacency matrix (%d x %d):\n", n, n);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    dfs(0);

    int connected = 1;

    for (int i = 0; i < n; i++) {
        if (!visited[i])
            connected = 0;
    }

    if (connected)
        printf("Graph is connected.\n");
    else
        printf("Graph is not connected.\n");

    return 0;
}
