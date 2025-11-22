
// Function to perform Insertion Sort
#include <iostream>
using namespace std;

// Function to display the array
void printArray(const int arr[], int size) {
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void insertionSort(int arr[], int size) {
    cout << "Initial Array: ";
    printArray(arr, size);

    for (int i = 1; i < size; ++i) {
        int key = arr[i]; // The element to be inserted into the sorted sub-array
        int j = i - 1;    // Start checking from the last element of the sorted sub-array

        // Move elements of arr[0..i-1], that are greater than key, 
        // to one position ahead of their current position
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key; // Insert the key into its correct position
        
        cout << "Pass " << i << ": ";
        printArray(arr, size);
    }
}

int main() {
    int arr[] = {12, 11, 13, 5, 6};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Insertion Sort Implementation " << endl;
    insertionSort(arr, size);

    cout << "\nSorted Array: ";
    printArray(arr, size);
    
    return 0;
}