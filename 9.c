#include <stdio.h>

int a[20][20], visited[20], n;

// BFS traversal
void bfs(int start) {
    int q[20], front = 0, rear = 0;

    q[rear++] = start;              // Insert starting vertex
    visited[start] = 1;             // Mark it as visited

    while (front < rear) {
        int v = q[front++];         // Remove vertex from queue
        printf("%d ", v);

        for (int i = 1; i <= n; i++) {
            if (a[v][i] == 1 && visited[i] == 0) {
                q[rear++] = i;      // Insert adjacent vertex
                visited[i] = 1;     // Mark as visited
            }
        }
    }
}

int main() {
    int start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    if (n < 1 || n > 19)
        return 0;

    printf("Enter adjacency matrix:\n");

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            scanf("%d", &a[i][j]);  // Read graph connections

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    if (start < 1 || start > n)
        return 0;

    printf("BFS traversal: ");
    bfs(start);

    return 0;
}