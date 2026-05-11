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

// DFS for topological sort
void topoDFS(int u, int visited[], Node* adj[], int stack[], int *top) {
    visited[u] = 1;

    Node* temp = adj[u];
    while (temp != NULL) {
        int v = temp->vertex;
        if (!visited[v]) {
            topoDFS(v, visited, adj, stack, top);
        }
        temp = temp->next;
    }

    // Push node into stack after visiting all children
    stack[++(*top)] = u;
}

int main() {
    int n, m;
    printf("Enter number of vertices and edges: ");
    scanf("%d %d", &n, &m);

    // adjacency list for directed graph
    Node* adj[n + 1];
    for (int i = 1; i <= n; i++)
        adj[i] = NULL;

    printf("Enter directed edges (u v means u -> v):\n");
    for (int i = 0; i < m; i++) {
        int u, v;
        scanf("%d %d", &u, &v);

        Node* newNode = createNode(v);
        newNode->next = adj[u];
        adj[u] = newNode;
    }

    int visited[n + 1];
    for (int i = 1; i <= n; i++)
        visited[i] = 0;

    int stack[n + 1];
    int top = -1;

    // Call DFS for all unvisited nodes
    for (int i = 1; i <= n; i++) {
        if (!visited[i])
            topoDFS(i, visited, adj, stack, &top);
    }

    printf("Topological Order: ");

    // Pop from stack for correct order
    while (top >= 0) {
        printf("%d ", stack[top--]);
    }
    printf("\n");

    return 0;
}
