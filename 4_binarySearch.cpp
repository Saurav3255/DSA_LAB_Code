// Function to perform Binary Search in a sorted array
#include <iostream>
using namespace std;
int binarySearch(const int arr[], int size, int target) {
    int low = 0;
    int high = size - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2; // To prevent potential overflow

        if (arr[mid] == target) {
            return mid; // Element found at index mid
        } else if (arr[mid] < target) {
            low = mid + 1; // Target is in the right half
        } else {
            high = mid - 1; // Target is in the left half
        }
    }
    return -1; // Element not found
}

int main() {
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int size = sizeof(arr) / sizeof(arr[0]);
    
    cout << "Sorted Array: {2, 5, 8, 12, 16, 23, 38, 56, 72, 91}" << endl;

    // Search for 23 (Present)
    int target1 = 23;
    int index1 = binarySearch(arr, size, target1);

    if (index1 != -1) {
        cout << "Element " << target1 << " found at index: " << index1 << endl;
    } else {
        cout << "Element " << target1 << " not found in the array." << endl;
    }

    // Search for 42 (Not Present)
    int target2 = 42;
    int index2 = binarySearch(arr, size, target2);

    if (index2 != -1) {
        cout << "Element " << target2 << " found at index: " << index2 << endl;
    } else {
        cout << "Element " << target2 << " not found in the array." << endl;
    }
    
    return 0;
}