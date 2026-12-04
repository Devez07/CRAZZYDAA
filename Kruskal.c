
#include <stdio.h>

#define MAX 100

struct Edge {
    int u, v, weight;
};

int parent[MAX];

int find(int x) {
    while (parent[x] != x) {
        x = parent[x];
    }
    return x;
}

int main() {
    struct Edge edge[MAX], temp;
    int n, e, i, j;
    int count = 0, minCost = 0;
    int uRoot, vRoot;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &e);

    if (n < 1 || n > MAX || e < 0 || e > MAX) {
        printf("Invalid input.\n");
        return 0;
    }

    for (i = 0; i < e; i++) {
        printf("Enter edge (u v weight): ");
        scanf("%d %d %d",
              &edge[i].u, &edge[i].v, &edge[i].weight);
    }

    // Sort edges by increasing weight
    for (i = 0; i < e - 1; i++) {
        for (j = i + 1; j < e; j++) {
            if (edge[i].weight > edge[j].weight) {
                temp = edge[i];
                edge[i] = edge[j];
                edge[j] = temp;
            }
        }
    }

    // Initialize each vertex as its own parent
    for (i = 1; i <= n; i++) {
        parent[i] = i;
    }

    printf("\nEdges in Minimum Spanning Tree:\n");

    // Select edges without forming a cycle
    for (i = 0; i < e && count < n - 1; i++) {
        uRoot = find(edge[i].u);
        vRoot = find(edge[i].v);

        if (uRoot != vRoot) {
            printf("%d - %d : %d\n",
                   edge[i].u, edge[i].v, edge[i].weight);

            parent[uRoot] = vRoot;
            minCost += edge[i].weight;
            count++;
        }
    }

    if (count != n - 1) {
        printf("Graph is disconnected. MST not possible.\n");
    } else {
        printf("\nMinimum cost of MST = %d\n", minCost);
    }

    return 0;
}
