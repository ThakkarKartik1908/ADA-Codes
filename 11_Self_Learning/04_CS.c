#include <stdio.h>

#define N 5
#define INF 9999

// Function to find minimum distance node
int min(int dist[], int visited[]) {
    int min = INF, index = -1;

    for (int i = 0; i < N; i++) {
        if (!visited[i] && dist[i] < min) {
            min = dist[i];
            index = i;
        }
    }
    return index;
}

int main() {
    printf("Name:Thakkar Kartik Pramodkumar\n");
    printf("Enrollnment NO.: 240410107057\n");
    // Graph representing BRTS routes (traffic cost)
    int graph[N][N] = {
        {0, 10, 7, 0, 15},
        {10, 0, 0, 11, 6},
        {7, 0, 0, 7, 8},
        {0, 11, 7, 0, 9},
        {15, 6, 8, 9, 0}
    };

    int dist[N], visited[N] = {0}, parent[N];

    // Initialization
    for (int i = 0; i < N; i++) {
        dist[i] = INF;
        parent[i] = -1;
    }

    int src = 0;
    dist[src] = 0;

    // Dijkstra Algorithm
    for (int i = 0; i < N - 1; i++) {
        int u = min(dist, visited);
        visited[u] = 1;

        for (int v = 0; v < N; v++) {
            if (!visited[v] && graph[u][v] &&
                dist[u] + graph[u][v] < dist[v]) {

                dist[v] = dist[u] + graph[u][v];
                parent[v] = u;
            }
        }
    }

    // Display minimum cost
    printf("Minimum cost from node %d:\n\n", src);
    for (int i = 0; i < N; i++) {
        printf("To node %d = %d\n", i, dist[i]);
    }

    // Find path to destination
    int dest = 4;
    int path[N], k = 0;

    for (int v = dest; v != -1; v = parent[v]) {
        path[k++] = v;
    }

    printf("\nOptimal Path from %d to %d:\n", src, dest);
    for (int i = k - 1; i >= 0; i--) {
        printf("%d", path[i]);
        if (i != 0) printf(" -> ");
    }

    printf("\nTotal Cost = %d\n", dist[dest]);

    return 0;
}