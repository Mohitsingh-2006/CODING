/* kruskal.c
   Simple Kruskal's MST implementation in C.
   Input format:
     n m
     u1 v1 w1
     u2 v2 w2
     ...
     um vm wm
   Nodes are 1-indexed (1..n).
   Example:
     4 5
     1 2 1
     1 3 4
     2 3 2
     2 4 7
     3 4 3
*/

#include <stdio.h>
#include <stdlib.h>

typedef long long ll;

typedef struct {
    int u, v;
    ll w;
} Edge;

/* Disjoint Set (Union-Find) */
typedef struct {
    int *parent;
    int *rank;
    int n;
} DSU;

DSU *dsu_create(int n) {
    DSU *d = malloc(sizeof(DSU));
    d->n = n;
    d->parent = malloc((n+1) * sizeof(int));
    d->rank = malloc((n+1) * sizeof(int));
    for (int i = 1; i <= n; ++i) {
        d->parent[i] = i;
        d->rank[i] = 0;
    }
    return d;
}

int dsu_find(DSU *d, int x) {
    if (d->parent[x] != x) d->parent[x] = dsu_find(d, d->parent[x]);
    return d->parent[x];
}

void dsu_union(DSU *d, int a, int b) {
    a = dsu_find(d, a);
    b = dsu_find(d, b);
    if (a == b) return;
    if (d->rank[a] < d->rank[b]) {
        d->parent[a] = b;
    } else if (d->rank[b] < d->rank[a]) {
        d->parent[b] = a;
    } else {
        d->parent[b] = a;
        d->rank[a]++;
    }
}

void dsu_free(DSU *d) {
    free(d->parent);
    free(d->rank);
    free(d);
}

/* qsort comparator for edges by weight */
int cmp_edge(const void *a, const void *b) {
    Edge *ea = (Edge *)a;
    Edge *eb = (Edge *)b;
    if (ea->w < eb->w) return -1;
    if (ea->w > eb->w) return 1;
    return 0;
}

int main(void) {
    int n, m;
    if (scanf("%d %d", &n, &m) != 2) {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }

    Edge *edges = malloc(m * sizeof(Edge));
    for (int i = 0; i < m; ++i) {
        int u, v;
        ll w;
        scanf("%d %d %lld", &u, &v, &w);
        edges[i].u = u;
        edges[i].v = v;
        edges[i].w = w;
    }

    /* sort edges by weight */
    qsort(edges, m, sizeof(Edge), cmp_edge);

    DSU *d = dsu_create(n);
    ll mst_weight = 0;
    int edges_used = 0;

    printf("Edges in MST (u v w):\n");
    for (int i = 0; i < m && edges_used < n-1; ++i) {
        int u = edges[i].u;
        int v = edges[i].v;
        if (dsu_find(d, u) != dsu_find(d, v)) {
            dsu_union(d, u, v);
            mst_weight += edges[i].w;
            edges_used++;
            printf("%d %d %lld\n", u, v, edges[i].w);
        }
    }

    if (edges_used == n-1) {
        printf("Total MST weight: %lld\n", mst_weight);
    } else {
        printf("Graph is disconnected — MST does not exist (only %d edges selected).\n", edges_used);
    }

    free(edges);
    dsu_free(d);
    return 0;
}
