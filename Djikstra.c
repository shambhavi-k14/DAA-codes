
#include <stdio.h>

#define INF 99999

int main() {
    int n, cost[10][10], dist[10], visited[10];
    int source, min, u;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter cost matrix (0 for no edge):\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) {
            scanf("%d", &cost[i][j]);
            if (i != j && cost[i][j] == 0)
                cost[i][j] = INF;
        }
    printf("Enter source vertex (0 to n-1): ");
    scanf("%d", &source);
    for (int i = 0; i < n; i++) {
        dist[i] = cost[source][i];
        visited[i] = 0;
    }
    dist[source] = 0;
    visited[source] = 1;
    for (int count = 1; count < n; count++) {
        min = INF;
        u = -1;

        for (int i = 0; i < n; i++)
            if (!visited[i] && dist[i] < min) {
                min = dist[i];
                u = i;
            }
        if (u == -1)
            break;
        visited[u] = 1;
        for (int v = 0; v < n; v++)
            if (!visited[v] && cost[u][v] != INF &&
                dist[u] + cost[u][v] < dist[v])
                dist[v] = dist[u] + cost[u][v];
    }
    printf("Shortest distances:\n");
    for (int i = 0; i < n; i++) {
        if (dist[i] == INF)
            printf("%d -> INF\n", i);
        else
            printf("%d -> %d\n", i, dist[i]);
    }
    return 0;
}
