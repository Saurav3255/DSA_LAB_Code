#include <iostream>
using namespace std;

// Function to calculate address using Row-Major formula
long long calculateRowMajorAddress(long long baseAddress, int row, int col, int numCols, int elementSize) {
    // Address = B + W * [ (i - Lr) * C + (j - Lc) ]
    // Assuming Lr = 0, Lc = 0
    return baseAddress + (long long)elementSize * (row * numCols + col);
}
// Function to calculate address using Column-Major formula
long long calculateColumnMajorAddress(long long baseAddress, int row, int col, int numRows, int elementSize) {
    // Address = B + W * [ (j - Lc) * R + (i - Lr) ]
    // Assuming Lr = 0, Lc = 0
    return baseAddress + (long long)elementSize * (col * numRows + row);
}
int main() {
    // Array properties
    const int R = 4; // Number of rows
    const int C = 5; // Number of columns
    const int W = sizeof(int); // Element size (bytes)
    
    int array2D[R][C];
    
    // Get the base address (address of A[0][0])
    // The cast to long long is important for memory addresses
    long long baseAddress = (long long)&array2D[0][0]; 

    // Element we want to find the address of: A[2][3]
    int targetRow = 2;
    int targetCol = 3;
    
    cout << "2D Array Address Calculation (Array is " << R << "x" << C << ") " << endl;
    cout << "Base Address (A[0][0]): " << baseAddress << endl;
    cout << "Element Size (W): " << W << " bytes" << endl;
    cout << "Target Element: A[" << targetRow << "][" << targetCol << "]" << endl;
    
    cout << "\n Row-Major Order " << endl;
    long long rowMajorAddr = calculateRowMajorAddress(baseAddress, targetRow, targetCol, C, W);
    cout << "Formula: B + W * [i * C + j]" << endl;
    cout << "Calculation: " << baseAddress << " + " << W << " * [" << targetRow << " * " << C << " + " << targetCol << "] = " << rowMajorAddr << endl;
    
    cout << "\nColumn-Major Order " << endl;
    long long colMajorAddr = calculateColumnMajorAddress(baseAddress, targetRow, targetCol, R, W);
    cout << "Formula: B + W * [j * R + i]" << endl;
    cout << "Calculation: " << baseAddress << " + " << W << " * [" << targetCol << " * " << R << " + " << targetRow << "] = " << colMajorAddr << endl;

    // Verify against actual C++ memory layout (which is always Row-Major)
    long long actualAddress = (long long)&array2D[targetRow][targetCol];
    cout << "\n Verify" << endl;
    cout << "Actual C++ Address (Row-Major): " << actualAddress << endl;
    
    // Note: The calculated rowMajorAddr should match the actualAddress.
    
    return 0;
}