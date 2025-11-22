#include <iostream>

using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;
};

class LinkedListStack {
private:
    Node* top; // Pointer to the top node of the stack

public:
    // Constructor
    LinkedListStack() {
        top = nullptr;
    }

    // Check if the stack is empty
    bool isEmpty() {
        return top == nullptr;
    }

    // Push operation (Insert at the beginning of the list)
    void push(int data) {
        Node* newNode = new Node();
        if (!newNode) {
            cout << " Stack Overflow"<< endl;
            return;
        }
        newNode->data = data;
        newNode->next = top; // New node points to the old top
        top = newNode;       // Update top to the new node
        cout << "Pushed: " << data << endl;
    }

    // Pop operation (Delete from the beginning of the list)
    int pop() {
        if (isEmpty()) {
            cout << "Stack Underflow!" << endl;
            return -1;
        }
        Node* temp = top;
        int poppedValue = temp->data;
        top = top->next; // Move top to the next node
        delete temp;
        return poppedValue;
    }

    // Peek operation
    int peek() {
        if (isEmpty()) {
            cout << " Stack is empty" << endl;
            return -1;
        }
        return top->data;
    }

    // Display operation
    void display() {
        if (isEmpty()) {
            cout << "Stack (empty)" << endl;
            return;
        }
        cout << "Stack (Top to Bottom): ";
        Node* current = top;
        while (current != nullptr) {
            cout << current->data << (current->next == nullptr ? "" : " ");
            current = current->next;
        }
        cout << endl;
    }
    
    // Destructor to free memory
    ~LinkedListStack() {
        Node* current = top;
        while (current != nullptr) {
            Node* next = current->next;
            delete current;
            current = next;
        }
    }
};

int main() {
    LinkedListStack stack;

    cout << "Stack using Linked List" << endl;
    stack.display();

    stack.push(100);
    stack.push(200);
    stack.push(300);
    stack.display();
    
    cout << "Peek: " << stack.peek() << endl;

    cout << "Popped: " << stack.pop() << endl;
    stack.display();
    
    cout << "Popped: " << stack.pop() << endl;
    cout << "Popped: " << stack.pop() << endl;
    
    // Test Stack Underflow
    stack.pop();

    return 0;
}