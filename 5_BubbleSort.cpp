
// Function to perform Bubble Sort and display intermediate passes
#include <iostream>
#include <algorithm> // For std::swap

using namespace std;

// Function to display the array
void printArray(const int arr[], int size) {
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;
}
void bubbleSort(int arr[], int size) {
    cout << "Initial Array: ";
    printArray(arr, size);

    for (int i = 0; i < size - 1; ++i) {
        // Flag to optimize: if no two elements were swapped by inner loop, then array is sorted
        bool swapped = false; 

        // Last i elements are already in place
        for (int j = 0; j < size - 1 - i; ++j) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }

        cout << "\nPass " << i + 1 << " (After " << size - 1 - i << " comparisons): ";
        printArray(arr, size);

        // Optimization: Exit if no elements were swapped in the inner loop
        if (swapped == false) {
            cout << "\nOptimization: Array is already sorted after Pass " << i + 1 << "." << endl;
            break;
        }
    }
}

int main() {
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Bubble Sort Implementation" << endl;
    bubbleSort(arr, size);

    cout << "\nSorted Array: ";
    printArray(arr, size);
    
    return 0;
}