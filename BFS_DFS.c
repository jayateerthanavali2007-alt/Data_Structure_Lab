#include <stdio.h>
#include <stdbool.h>

#define MAX 20

int adj[MAX][MAX];
bool visited[MAX];
int n;

// Breadth-First Search (BFS) for graph traversal
void bfs(int start) {
    int queue[MAX], front = 0, rear = 0;

    for (int i = 0; i < n; i++)
        visited[i] = false;

    visited[start] = true;
    queue[rear++] = start;

    printf("BFS Traversal starting from vertex %d: ", start);

    while (front < rear) {
        int current = queue[front++];
        printf("%d ", current);

        for (int i = 0; i < n; i++) {
            if (adj[current][i] == 1 && !visited[i]) {
                visited[i] = true;
                queue[rear++] = i;
            }
        }
    }
    printf("\n");
}

// Depth-First Search (DFS) helper to check connectivity
void dfs(int v) {
    visited[v] = true;
    for (int i = 0; i < n; i++) {
        if (adj[v][i] == 1 && !visited[i]) {
            dfs(i);
        }
    }
}

// Checks if all vertices are reachable from vertex 0
bool isConnected() {
    for (int i = 0; i < n; i++)
        visited[i] = false;

    dfs(0);

    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            return false;
        }
    }
    return true;
}

int main() {
    int start;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix (%dx%d):\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    printf("Enter the starting vertex for BFS (0 to %d): ", n - 1);
    scanf("%d", &start);

    // 1. Traverse using BFS
    bfs(start);

    // 2. Check connectivity using DFS
    if (isConnected()) {
        printf("Result: The graph is CONNECTED.\n");
    } else {
        printf("Result: The graph is NOT CONNECTED.\n");
    }

    return 0;
}
