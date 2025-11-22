#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

// Function to print the tree structure from the array
void printBinaryTreeArray(const vector<int>& treeArray) {
    if (treeArray.empty()) {
        cout << "Tree is empty." << endl;
        return;
    }

    int size = treeArray.size();
    cout << "Tree Array Representation (0-indexed):" << endl;
    for (int i = 0; i < size; ++i) {
        if (treeArray[i] != -1) { // -1 represents a null node/empty slot
            cout << "Index " << i << ": " << treeArray[i];
            
            int left = 2 * i + 1;
            int right = 2 * i + 2;

            cout << " Left Child (Index " << left << "): ";
            if (left < size && treeArray[left] != -1) {
                cout << treeArray[left];
            } else {
                cout << "NULL";
            }

            cout << " Right Child (Index " << right << "): ";
            if (right < size && treeArray[right] != -1) {
                cout << treeArray[right];
            } else {
                cout << "NULL";
            }
            cout << endl;
        }
    }
}

int main() {
    // Array Representation of a Binary Tree:
    // Index 0: Root (1)
    // Index 1, 2: Level 1 (2, 3)
    // Index 3, 4, 5, 6: Level 2 (4, 5, 6, 7)
    // -1 is used to represent an empty/null node slot
    vector<int> tree = {
        1,       // Root (i=0)
        2, 3,    // Children of 1 (i=1, 2)
        4, 5, 6, 7 // Children of 2 and 3 (i=3, 4, 5, 6)
    };
    
    // Example of a partially filled tree
    vector<int> partialTree = {
        10,
        20, 30,
        40, -1, 60, -1
    };

    cout << "Binary Tree (Complete Tree) Array Representation" << endl;
    printBinaryTreeArray(tree);

    cout << "\nBinary Tree (Partial Tree) Array Representation" << endl;
    printBinaryTreeArray(partialTree);

    return 0;
}