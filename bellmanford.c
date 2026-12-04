
#include <stdio.h>
#define INF 99999

struct Edge
{
    int src, dest, weight;
};

int main()
{
    int V, E, i, j, source;
    int dist[100];
    struct Edge edge[500];

    printf("Enter number of vertices: ");
    scanf("%d", &V);

    printf("Enter number of edges: ");
    scanf("%d", &E);

    printf("\nEnter source, destination and weight of each edge:\n");

    for(i = 0; i < E; i++)
    {
        printf("Edge %d: ", i + 1);
        scanf("%d %d %d",
              &edge[i].src,
              &edge[i].dest,
              &edge[i].weight);
    }

    printf("\nEnter source vertex: ");
    scanf("%d", &source);

    // Initialize distances
    for(i = 0; i < V; i++)
    {
        dist[i] = INF;
    }

    dist[source] = 0;

    // Relax all edges V-1 times
    for(i = 1; i <= V - 1; i++)
    {
        for(j = 0; j < E; j++)
        {
            int u = edge[j].src;
            int v = edge[j].dest;
            int w = edge[j].weight;

            if(dist[u] != INF &&
               dist[u] + w < dist[v])
            {
                dist[v] = dist[u] + w;
            }
        }
    }

    // Check for negative weight cycle
    for(i = 0; i < E; i++)
    {
        int u = edge[i].src;
        int v = edge[i].dest;
        int w = edge[i].weight;

        if(dist[u] != INF &&
           dist[u] + w < dist[v])
        {
            printf("\nGraph contains a negative weight cycle.\n");
            return 0;
        }
    }

    // Display shortest distances
    printf("\nVertex\tDistance from Source\n");

    for(i = 0; i < V; i++)
    {
        if(dist[i] == INF)
            printf("%d\tUnreachable\n", i);
        else
            printf("%d\t%d\n", i, dist[i]);
    }

    return 0;
}
