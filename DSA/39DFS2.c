#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int vertex;
    struct Node* next;
} Node;

// Create a new adjacency list node
Node* createNode(int v) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->vertex = v;
    newNode->next = NULL;
    return newNode;
}

void DFS(int u, int visited[], Node* adj[]) {
    visited[u] = 1;
    printf("%d ", u);

    Node* temp = adj[u];
    while (temp != NULL) {
        int v = temp->vertex;
        if (!visited[v]) {
            DFS(v, visited, adj);
        }
        temp = temp->next;
    }
}

int main() {
    int n, m;
    printf("Enter number of vertices and edges: ");
    scanf("%d %d", &n, &m);

    // Adjacency list array
    Node* adj[n + 1];
    for (int i = 1; i <= n; i++)
        adj[i] = NULL;

    printf("Enter edges (u v):\n");
    for (int i = 0; i < m; i++) {
        int u, v;
        scanf("%d %d", &u, &v);

        // add v to u
        Node* node1 = createNode(v);
        node1->next = adj[u];
        adj[u] = node1;

        // add u to v (undirected graph)
        Node* node2 = createNode(u);
        node2->next = adj[v];
        adj[v] = node2;
    }

    int start;
    printf("Enter DFS start vertex: ");
    scanf("%d", &start);

    int visited[n + 1];
    for (int i = 1; i <= n; i++)
        visited[i] = 0;

    printf("DFS Order: ");
    DFS(start, visited, adj);
    printf("\n");

    return 0;
}
