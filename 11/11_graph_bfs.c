
#include <stdio.h>

#define MAX 20

int main(void) {
    int n, adj[MAX][MAX], visited[MAX] = {0};
    int q[MAX], front = 0, rear = 0, start;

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

    printf("Start vertex (0 to %d): ", n - 1);
    scanf("%d", &start);

    if (start < 0 || start >= n) {
        printf("Invalid start.\n");
        return 1;
    }

    visited[start] = 1;
    q[rear++] = start;

    printf("BFS: ");

    while (front < rear) {
        int v = q[front++];

        printf("%d ", v);

        for (int i = 0; i < n; i++) {
            if (adj[v][i] && !visited[i]) {
                visited[i] = 1;
                q[rear++] = i;
            }
        }
    }

    printf("\n");

    return 0;
}
