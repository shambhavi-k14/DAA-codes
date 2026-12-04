
#include <stdio.h>
#define INF 99999

struct Edge {
    int u, v, w;
};

int main() {
    int V, E, source;
    struct Edge edge[100];
    int dist[100];

    printf("Enter vertices and edges: ");
    scanf("%d%d", &V, &E);

    printf("Enter edges (u v weight):\n");
    for (int i = 0; i < E; i++)
        scanf("%d%d%d", &edge[i].u,
              &edge[i].v, &edge[i].w);

    printf("Enter source: ");
    scanf("%d", &source);

    for (int i = 0; i < V; i++)
        dist[i] = INF;

    dist[source] = 0;

    for (int i = 1; i < V; i++) {
        for (int j = 0; j < E; j++) {
            int u = edge[j].u;
            int v = edge[j].v;
            int w = edge[j].w;

            if (dist[u] != INF &&
                dist[u] + w < dist[v])
                dist[v] = dist[u] + w;
        }
    }

    for (int j = 0; j < E; j++) {
        int u = edge[j].u;
        int v = edge[j].v;
        int w = edge[j].w;

        if (dist[u] != INF &&
            dist[u] + w < dist[v]) {
            printf("Negative weight cycle exists");
            return 0;
        }
    }

    printf("Shortest distances:\n");
    for (int i = 0; i < V; i++) {
        if (dist[i] == INF)
            printf("%d -> INF\n", i);
        else
            printf("%d -> %d\n", i, dist[i]);
    }

    return 0;
}
