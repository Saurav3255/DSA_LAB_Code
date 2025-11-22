//saurav jha 241492
// Function to traverse and display the array elements
#include <iostream>
using namespace std;

void displayArray(const int arr[], int size) {
    if (size == 0) {
        cout << "Array is empty." << endl;
        return;
    }
    cout << "Array elements: ";
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << (i == size - 1 ? "" : ", ");
    }
    cout << endl;
}

// Function to insert an element at a given position (shifts elements)
int insertElement(int arr[], int size, int capacity, int element, int position) {
    if (size >= capacity) {
        cout << "Array is full" << endl;
        return size;
    }
    if (position < 0 || position > size) {
        cout << "Invalid position for insertion." << endl;
        return size;
    }

    // Shift elements to the right
    for (int i = size - 1; i >= position; i--) {
        arr[i + 1] = arr[i];
    }
    arr[position] = element;
    cout << "Inserted " << element << " at position " << position << "." << endl;
    return size + 1; // New size
}

// Function to delete an element at a given position (shifts elements)
int deleteElement(int arr[], int size, int position) {
    if (size <= 0) {
        cout << "Array is empty" << endl;
        return size;
    }
    if (position < 0 || position >= size) {
        cout << "Invalid position for deletion." << endl;
        return size;
    }
    
    int deletedValue = arr[position];

    // Shift elements to the left
    for (int i = position; i < size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    cout << "Deleted element " << deletedValue << " from position " << position << "." << endl;
    return size - 1; // New size
}

int main() {
    const int CAPACITY = 10;
    int arr[CAPACITY] = {10, 20, 30, 40, 50};
    int currentSize = 5;

    cout << "Initial State" << endl;
    displayArray(arr, currentSize);
    
    // --- Insertion ---
    cout << "\nInsertion (at index 2)" << endl;
    currentSize = insertElement(arr, currentSize, CAPACITY, 99, 2);
    displayArray(arr, currentSize); 

    // --- Insertion (at the end) ---
    cout << "\nInsertion (at the end, index 6) " << endl;
    currentSize = insertElement(arr, currentSize, CAPACITY, 100, currentSize);
    displayArray(arr, currentSize);

    // --- Deletion ---
    cout << "\n Deletion (at index 0) " << endl;
    currentSize = deleteElement(arr, currentSize, 0);
    displayArray(arr, currentSize);

    // --- Deletion ---
    cout << "\n Deletion (at index 3) " << endl;
    currentSize = deleteElement(arr, currentSize, 3);
    displayArray(arr, currentSize);
    
    return 0;
}