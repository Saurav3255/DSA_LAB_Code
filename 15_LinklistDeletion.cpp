#include <iostream>

using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;
};

class LinkedList {
private:
    Node* head;

public:
    // Constructor and helper for creation
    LinkedList() : head(nullptr) {}

    void insertAtEnd(int data) {
        Node* newNode = new Node{data, nullptr};
        if (head == nullptr) {
            head = newNode;
            return;
        }
        Node* current = head;
        while (current->next != nullptr) {
            current = current->next;
        }
        current->next = newNode;
    }

    // 1. Deletion by Position (1-based index) (O(n))
    void deleteByPosition(int position) {
        if (head == nullptr) {
            cout << "Error: List is empty. Cannot delete by position " << position << "." << endl;
            return;
        }

        Node* temp = head;
        
        // Case 1: Deletion at the head (position 1)
        if (position == 1) {
            head = temp->next;
            cout << "Deleted " << temp->data << " from position 1 (Head)." << endl;
            delete temp;
            return;
        }

        // Traverse to the (position - 1) node
        for (int i = 1; temp != nullptr && i < position - 1; i++) {
            temp = temp->next;
        }

        // If position is out of bounds
        if (temp == nullptr || temp->next == nullptr) {
            cout << "Error: Position " << position << " out of bounds or invalid." << endl;
            return;
        }

        // Case 2: Deletion in the middle/end
        Node* nodeToDelete = temp->next;
        temp->next = nodeToDelete->next; // Bypass the node to be deleted
        cout << "Deleted " << nodeToDelete->data << " from position " << position << "." << endl;
        delete nodeToDelete;
    }

    // 2. Deletion by Value (First occurrence) (O(n))
    void deleteByValue(int value) {
        if (head == nullptr) {
            cout << "Error: List is empty. Cannot delete value " << value << "." << endl;
            return;
        }

        Node* temp = head;
        Node* prev = nullptr;

        // Case 1: Value is at the head
        if (temp != nullptr && temp->data == value) {
            head = temp->next;
            cout << "Deleted value " << value << " (at Head)." << endl;
            delete temp;
            return;
        }

        // Traverse to find the node with the value
        while (temp != nullptr && temp->data != value) {
            prev = temp;
            temp = temp->next;
        }

        // Case 2: Value not present
        if (temp == nullptr) {
            cout << "Error: Value " << value << " not found in the list." << endl;
            return;
        }

        // Case 3: Value found (temp is the node to delete, prev is the node before it)
        prev->next = temp->next; // Bypass the node to be deleted
        cout << "Deleted value " << value << "." << endl;
        delete temp;
    }
    
    // Traversal and Display
    void display() {
        if (head == nullptr) {
            cout << "List: (empty)" << endl;
            return;
        }
        cout << "List (Head -> Tail): ";
        Node* current = head;
        while (current != nullptr) {
            cout << current->data << (current->next == nullptr ? "" : " -> ");
            current = current->next;
        }
        cout << endl;
    }
    
    // Destructor to free memory
    ~LinkedList() {
        Node* current = head;
        while (current != nullptr) {
            Node* next = current->next;
            delete current;
            current = next;
        }
    }
};

int main() {
    LinkedList list;

    // Build initial list: 10 -> 20 -> 30 -> 40 -> 50
    list.insertAtEnd(10);
    list.insertAtEnd(20);
    list.insertAtEnd(30);
    list.insertAtEnd(40);
    list.insertAtEnd(50);

    cout << "--- Singly Linked List Deletion ---" << endl;
    cout << "Initial List: ";
    list.display();

    // 1. Delete by Position (Middle)
    list.deleteByPosition(3); // Deletes 30
    list.display(); // List: 10 -> 20 -> 40 -> 50
    
    // 2. Delete by Value (Head)
    list.deleteByValue(10); // Deletes 10
    list.display(); // List: 20 -> 40 -> 50
    
    // 3. Delete by Position (End - position 3)
    list.deleteByPosition(3); // Deletes 50
    list.display(); // List: 20 -> 40
    
    // 4. Delete by Value (Not present)
    list.deleteByValue(99); 
    
    // 5. Delete remaining elements
    list.deleteByValue(20);
    list.deleteByValue(40);
    list.display();

    // 6. Delete from empty list
    list.deleteByPosition(1);

    return 0;
}