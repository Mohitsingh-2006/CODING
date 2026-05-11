#include <stdio.h>
#include <limits.h>

#define CAPACITY 10

int heap[CAPACITY];
int heap_size = 0;

void swap(int *a, int *b){
    int t = *a; *a = *b; *b = t;
}

void heapifyUp(int idx){
    while(idx > 0){
        int parent = (idx - 1) / 2;
        if(heap[parent] < heap[idx]){
            swap(&heap[parent], &heap[idx]);
            idx = parent;
        } else break;
    }
}

void heapifyDown(int idx){
    while(1){
        int left = 2*idx + 1;
        int right = 2*idx + 2;
        int largest = idx;

        if(left < heap_size && heap[left] > heap[largest]) largest = left;
        if(right < heap_size && heap[right] > heap[largest]) largest = right;

        if(largest == idx) break;
        swap(&heap[idx], &heap[largest]);
        idx = largest;
    }
}

/* Insert value into max-heap */
void insert(int val){
    if(heap_size == CAPACITY){
        printf("Heap overflow: cannot insert %d (capacity %d)\n", val, CAPACITY);
        return;
    }
    heap[heap_size] = val;
    heapifyUp(heap_size);
    heap_size++;
}

/* Remove and return the maximum element (root).
   Returns INT_MIN if heap is empty. */
int deleteMax(){
    if(heap_size == 0){
        printf("Heap underflow: heap is empty.\n");
        return INT_MIN;
    }
    int root = heap[0];
    heap_size--;
    if(heap_size > 0){
        heap[0] = heap[heap_size]; /* move last to root */
        heapifyDown(0);
    }
    return root;
}

void printHeap(){
    if(heap_size == 0){
        printf("[ ] (empty heap)\n");
        return;
    }
    printf("Heap (array order, size=%d): ", heap_size);
    for(int i=0;i<heap_size;i++) printf("%d ", heap[i]);
    printf("\n");
}

/* Demo usage */
int main(void){
    int items[] = {20, 5, 15, 22, 40, 3, 18, 50, 1, 7, 99}; /* last 99 will overflow */
    int n = sizeof(items)/sizeof(items[0]);

    printf("Inserting items:\n");
    for(int i=0;i<n;i++){
        printf("insert(%d)\n", items[i]);
        insert(items[i]);
        printHeap();
    }

    printf("\nDeleting max elements (3 deletions):\n");
    for(int k=0;k<3;k++){
        int mx = deleteMax();
        if(mx != INT_MIN) printf("deleted max = %d\n", mx);
        printHeap();
    }

    return 0;
}
