#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// Function to maintain the Max Heap property (Max Heapify)
// 'i' is the index of the node to heapify
void maxHeapify(vector<int>& arr, int size, int i) {
    int largest = i;     // Initialize largest as root
    int left = 2 * i + 1;  // left child index
    int right = 2 * i + 2; // right child index

    // If left child is larger than root
    if (left < size && arr[left] > arr[largest]) {
        largest = left;
    }

    // If right child is larger than current largest
    if (right < size && arr[right] > arr[largest]) {
        largest = right;
    }

    // If largest is not root
    if (largest != i) {
        swap(arr[i], arr[largest]);

        // Recursively heapify the affected sub-tree
        maxHeapify(arr, size, largest);
    }
}

// Function to build a Max Heap from an arbitrary array
void buildMaxHeap(vector<int>& arr) {
    int size = arr.size();
    // Start heapifying from the last non-leaf node (floor(size/2) - 1)
    for (int i = size / 2 - 1; i >= 0; i--) {
        maxHeapify(arr, size, i);
    }
}

// Function to display the array
void printHeap(const vector<int>& arr) {
    for (int val : arr) {
        cout << val << " ";
    }
    cout << endl;
}

int main() {
    vector<int> arr = {4, 1, 3, 2, 16, 9, 10, 14, 8, 7};
    int size = arr.size();

    cout << "Max Heap and Heapify Operation" << endl;
    cout << "Initial Array: ";
    printHeap(arr);

    // Build the Max Heap
    buildMaxHeap(arr);

    cout << "Max Heap built (Array): ";
    printHeap(arr);
    
    // Demonstrate a single heapify operation (e.g., after changing the root)
    cout << "\nSingle Heapify Example" << endl;
    // Simulate removing the max element (root) and replacing it with the last element
    arr[0] = arr[size - 1]; // Move 7 to root
    arr.pop_back(); // Remove the last element (7)
    size = arr.size();
    
    cout << "Array after new root (7) is placed: ";
    printHeap(arr);
    
    // Perform Max Heapify on the new root (index 0)
    maxHeapify(arr, size, 0);

    cout << "Array after Heapify(0): ";
    printHeap(arr);
    
    return 0;
}