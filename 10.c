#include <stdio.h>

int a[20][20], visited[20], n;

// DFS traversal
void dfs(int v) {
    visited[v] = 1;                 // Mark vertex as visited
    printf("%d ", v);               // Display vertex

    for (int i = 1; i <= n; i++) {
        if (a[v][i] == 1 && visited[i] == 0)
            dfs(i);                 // Visit adjacent vertex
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

    printf("DFS traversal: ");
    dfs(start);                     // Start DFS

    return 0;
}