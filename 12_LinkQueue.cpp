#include <iostream>

using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;
};

class LinkedListQueue {
private:
    Node *front, *rear;

public:
    // Constructor
    LinkedListQueue() {
        front = nullptr;
        rear = nullptr;
    }

    // Check if the queue is empty
    bool isEmpty() {
        return front == nullptr;
    }

    // Enqueue operation (add to rear/end)
    void enqueue(int data) {
        Node* newNode = new Node();
        if (!newNode) {
            cout << "Queue Overflow" << endl;
            return;
        }
        newNode->data = data;
        newNode->next = nullptr; // New node is always the last, so its next is null

        if (isEmpty()) {
            front = newNode;
            rear = newNode;
        } else {
            rear->next = newNode;
            rear = newNode;
        }
        cout << "Enqueued: " << data << endl;
    }

    // Dequeue operation (remove from front/head)
    int dequeue() {
        if (isEmpty()) {
            cout << "Queue Underflow!" << endl;
            return -1;
        }
        
        Node* temp = front;
        int dequeuedValue = temp->data;
        front = front->next; // Move front to the next node

        if (front == nullptr) {
            rear = nullptr; // If queue becomes empty, reset rear too
        }

        delete temp;
        return dequeuedValue;
    }

    // Peek operation
    int peek() {
        if (isEmpty()) {
            cout << " Queue is empty" << endl;
            return -1;
        }
        return front->data;
    }

    // Display operation
    void display() {
        if (isEmpty()) {
            cout << "Queue (empty)" << endl;
            return;
        }
        cout << "Queue (Front -> Rear): ";
        Node* current = front;
        while (current != nullptr) {
            cout << current->data << (current->next == nullptr ? "" : " | ");
            current = current->next;
        }
        cout << endl;
    }
    
    // Destructor to free memory
    ~LinkedListQueue() {
        Node* current = front;
        while (current != nullptr) {
            Node* next = current->next;
            delete current;
            current = next;
        }
    }
};

int main() {
    LinkedListQueue queue;

    cout << " Queue using Linked List" << endl;
    queue.display();

    queue.enqueue(100);
    queue.enqueue(200);
    queue.display();
    
    cout << "Peek: " << queue.peek() << endl;

    cout << "Dequeued: " << queue.dequeue() << endl;
    queue.display();
    
    queue.enqueue(300);
    queue.enqueue(400);
    queue.display();
    
    cout << "Dequeued: " << queue.dequeue() << endl;
    cout << "Dequeued: " << queue.dequeue() << endl;
    cout << "Dequeued: " << queue.dequeue() << endl;
    
    // Test Queue Underflow
    queue.dequeue();

    return 0;
}