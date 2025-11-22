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
    // Constructor
    LinkedList() {
        head = nullptr;
    }

    // 1. Insertion at the Beginning (O(1))
    void insertAtBeginning(int data) {
        Node* newNode = new Node();
        newNode->data = data;
        newNode->next = head;
        head = newNode;
        cout << "Inserted " << data << " at beginning." << endl;
    }

    // 2. Insertion at the End (O(n))
    void insertAtEnd(int data) {
        Node* newNode = new Node();
        newNode->data = data;
        newNode->next = nullptr;

        if (head == nullptr) {
            head = newNode;
            cout << "Inserted " << data << " at end (list was empty)." << endl;
            return;
        }

        Node* current = head;
        while (current->next != nullptr) {
            current = current->next;
        }
        current->next = newNode;
        cout << "Inserted " << data << " at end." << endl;
    }

    // 3. Insertion at a Specific Position/Middle (1-based index) (O(n))
    void insertAtPosition(int data, int position) {
        if (position < 1) {
            cout << "Error: Invalid position " << position << ". Position must be >= 1." << endl;
            return;
        }
        
        if (position == 1) {
            insertAtBeginning(data);
            return;
        }

        Node* newNode = new Node();
        newNode->data = data;
        
        Node* current = head;
        // Traverse to the (position - 1) node
        for (int i = 1; current != nullptr && i < position - 1; ++i) {
            current = current->next;
        }

        if (current == nullptr) {
            cout << "Error: Position " << position << " out of bounds." << endl;
            delete newNode;
            return;
        }

        newNode->next = current->next;
        current->next = newNode;
        cout << "Inserted " << data << " at position " << position << "." << endl;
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

    cout << "--- Singly Linked List Insertion ---" << endl;
    list.display();

    // 1. Insert at End
    list.insertAtEnd(10);  // List: 10
    list.insertAtEnd(30);  // List: 10 -> 30
    list.display();

    // 2. Insert at Beginning
    list.insertAtBeginning(5); // List: 5 -> 10 -> 30
    list.display();
    
    // 3. Insert at Middle (Position 3)
    list.insertAtPosition(20, 3); // List: 5 -> 10 -> 20 -> 30
    list.display(); 
    
    // 4. Insert at Beginning (Position 1)
    list.insertAtPosition(1, 1); // List: 1 -> 5 -> 10 -> 20 -> 30
    list.display(); 
    
    // 5. Out of bounds check
    list.insertAtPosition(99, 10);
    list.display();
    
    return 0;
}