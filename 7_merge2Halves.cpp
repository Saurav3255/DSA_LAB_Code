
// Function to merge two halves (left and right)
#include <iostream>
using namespace std;

void merge(int arr[], int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    // Create temporary arrays
    int *L = new int[n1];
    int *R = new int[n2];

    // Copy data to temp arrays L[] and R[]
    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    int i = 0; // Initial index of first sub-array
    int j = 0; // Initial index of second sub-array
    int k = left; // Initial index of merged sub-array

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    // Copy the remaining elements of L[], if any
    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    // Copy the remaining elements of R[], if any
    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
    
    delete[] L;
    delete[] R;
}

// Main recursive function that sorts arr[left..right] using merge()
void mergeSort(int arr[], int left, int right) {
    if (left >= right) {
        return; // Base case: array has 0 or 1 element
    }
    int mid = left + (right - left) / 2;
    
    // Recursively sort the first and second halves
    mergeSort(arr, left, mid);
    mergeSort(arr, mid + 1, right);
    
    // Merge the sorted halves
    merge(arr, left, mid, right);
    
    // Display intermediate state (after each merge operation)
    cout << "Merged sub-array [" << left << ".." << right << "]: ";
    for (int i = left; i <= right; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void printArray(const int arr[], int size) {
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int arr[] = {38, 27, 43, 3, 9, 82, 10};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Merge Sort Implementation " << endl;
    cout << "Initial Array: ";
    printArray(arr, size);
    
    cout << "\n Recursive Merging Steps" << endl;
    mergeSort(arr, 0, size - 1);

    cout << "\nSorted Array: ";
    printArray(arr, size);
    
    return 0;
}