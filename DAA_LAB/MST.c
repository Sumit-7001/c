#include <stdio.h>
#include <stdlib.h>

// Comparator function for qsort
int comparator(const void *a, const void *b)
{
    const int *p1 = (const int *)a;
    const int *p2 = (const int *)b;
3
    return p1[2] - p2[2];
}

// Initialize parent and rank
void makeSet(int parent[], int rank[], int n)
{
    for (int i = 0; i < n; i++)
    {
        parent[i] = i;
        rank[i] = 0;
        
    }
}

// Find with path compression
int findParent(int parent[], int component)
{
    if (parent[component] != component)
        parent[component] = findParent(parent, parent[component]);

    return parent[component];
}

// Union by rank
void unionSet(int u, int v, int parent[], int rank[])
{
    u = findParent(parent, u);
    v = findParent(parent, v);

    if (rank[u] < rank[v])
        parent[u] = v;
    else if (rank[u] > rank[v])
        parent[v] = u;
    else
    {
        parent[v] = u;
        rank[u]++;
    }
}

// Kruskal Algorithm
int kruskalAlgo(int vertices, int edgesCount, int edge[edgesCount][3])
{
    qsort(edge, edgesCount, sizeof(edge[0]), comparator);

    int parent[vertices];
    int rank[vertices];

    makeSet(parent, rank, vertices);

    int minCost = 0;

    for (int i = 0; i < edgesCount; i++)
    {
        int u = edge[i][0];
        int v = edge[i][1];
        int wt = edge[i][2];

        if (findParent(parent, u) != findParent(parent, v))
        {
            unionSet(u, v, parent, rank);
            minCost += wt;
        }
    }

    return minCost;
}

// Driver
int main()
{
    int edges[5][3] = {
        {0, 1, 10},
        {0, 2, 6},
        {0, 3, 5},
        {1, 3, 15},
        {2, 3, 4}};

    int vertices = 4; // nodes: 0,1,2,3
    int edgesCount = 5;

    printf("Minimum Cost: %d\n", kruskalAlgo(vertices, edgesCount, edges));

    return 0;
}