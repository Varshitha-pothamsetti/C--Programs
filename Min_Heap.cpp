#include <stdio.h>
#include <limits.h>

#define MAX_SIZE 1000

// Function to swap two elements
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Function to heapify down
void HeapifyDown(int Min_heap[], int idx, int size) {
    int smallest = idx; // Initialize smallest as root
    int left = 2 * idx + 1; // left = 2*idx + 1
    int right = 2 * idx + 2; // right = 2*idx + 2

    // Check if left child exists and is smaller than root
    if (left < size && Min_heap[left] < Min_heap[smallest]) {
        smallest = left;
    }

    // Check if right child exists and is smaller than the smallest so far
    if (right < size && Min_heap[right] < Min_heap[smallest]) {
        smallest = right;
    }

    // If smallest is not root
    if (smallest != idx) {
        swap(&Min_heap[idx], &Min_heap[smallest]);
        // Recursively heapify the affected subtree
        HeapifyDown(Min_heap, smallest, size);
    }
}

// Function to delete the root (min element) from the min heap
void DeleteRoot(int Min_heap[], int *size) {
    if (*size <= 0) {
        printf("Heap is empty\n");
        return;
    }

    if (*size == 1) {
        // If there is only one element, simply remove it
        (*size)--;
        return;
    }

    // Replace root with the last element
    Min_heap[0] = Min_heap[*size - 1];
    (*size)--;

    // Heapify down from the root to maintain the min-heap property
    HeapifyDown(Min_heap, 0, *size);
}

// Function to heapify up
void HeapifyUp(int Min_heap[], int idx) {
    int parent = (idx - 1) / 2;

    // If the current node is smaller than its parent, swap them and heapify up the parent
    if (idx > 0 && Min_heap[idx] < Min_heap[parent]) {
        swap(&Min_heap[idx], &Min_heap[parent]);
        HeapifyUp(Min_heap, parent);
    }
}

// Function to insert a new element into the heap
void Insert(int Min_heap[], int data, int *size) {
    if (*size >= MAX_SIZE) {
        printf("Heap is full\n");
        return;
    }

    // Insert the new element at the end
    Min_heap[*size] = data;
    (*size)++;

    // Heapify up from the last inserted element
    HeapifyUp(Min_heap, *size - 1);
}

// Function to print the heap
void Print(int Min_heap[], int size) {
	int i=0;
    for (i = 0; i < size; i++) {
        printf("%d ", Min_heap[i]);
    }
    printf("\n");
}

int main() {
    int Min_heap[MAX_SIZE];
    int size = 0;

    // Insert elements into the heap
    Insert(Min_heap, 50, &size);
    Insert(Min_heap, 20, &size);
    Insert(Min_heap, 10, &size);
    Insert(Min_heap, 70, &size);
    Insert(Min_heap, 40, &size);

    // Print the heap
    printf("Min Heap: ");
    Print(Min_heap, size);

    // Delete root element
    DeleteRoot(Min_heap, &size);

    // Print the heap after deletion
    printf("Min Heap after deleting root: ");
    Print(Min_heap, size);

   return 0;
}
