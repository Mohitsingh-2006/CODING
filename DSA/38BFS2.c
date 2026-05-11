#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Node for adjacency list
typedef struct Node {
    int vertex;
    struct Node* next;
} Node;

// Queue for BFS
typedef struct {
    int items[MAX];
    int front, rear;
} Queue;

void initQueue(Queue *q) {
    q->front = q->rear = -1;
}

int isEmpty(Queue *q) {
    return q->front == -1;
}

void enqueue(Queue *q, int value) {
    if (q->rear == MAX - 1) return;
    if (q->front == -1) q->front = 0;
    q->items[++q->rear] = value;
}

int dequeue(Queue *q) {
    if (isEmpty(q)) return -1;
    int item = q->items[q->front];
    if (q->front == q->rear) q->front = q->rear = -1;
    else q->front++;
    return item;
}

// Create adjacency list node
Node* createNode(int v) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->vertex = v;
    newNode->next = NULL;
    return newNode;
}

int main() {
    int n, m;
    printf("Enter number of vertices and edges: ");
    scanf("%d %d", &n, &m);

    // Adjacency list
    Node* adj[n + 1];
    for (int i = 1; i <= n; i++)
        adj[i] = NULL;

    printf("Enter edges (u v):\n");
    for (int i = 0; i < m; i++) {
        int u, v;
        scanf("%d %d", &u, &v);

        // Add v to u's list
        Node* node1 = createNode(v);
        node1->next = adj[u];
        adj[u] = node1;

        // Add u to v's list (because undirected)
        Node* node2 = createNode(u);
        node2->next = adj[v];
        adj[v] = node2;
    }

    int start;
    printf("Enter BFS start vertex: ");
    scanf("%d", &start);

    int visited[n + 1];
    for (int i = 1; i <= n; i++)
        visited[i] = 0;

    Queue q;
    initQueue(&q);

    // BFS
    visited[start] = 1;
    enqueue(&q, start);

    printf("BFS Order: ");

    while (!isEmpty(&q)) {
        int u = dequeue(&q);
        printf("%d ", u);

        Node* temp = adj[u];
        while (temp != NULL) {
            int v = temp->vertex;
            if (!visited[v]) {
                visited[v] = 1;
                enqueue(&q, v);
            }
            temp = temp->next;
        }
    }

    printf("\n");
    return 0;
}
