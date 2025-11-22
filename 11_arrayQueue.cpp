#include <iostream>

using namespace std;

#define MAX_SIZE 5

class ArrayQueue {
private:
    int arr[MAX_SIZE];
    int front; // Index of the first element
    int rear;  // Index of the last element

public:
    // Constructor
    ArrayQueue() {
        front = -1;
        rear = -1;
    }

    // Check if the queue is full
    bool isFull() {
        return (rear == MAX_SIZE - 1);
    }

    // Check if the queue is empty
    bool isEmpty() {
        return (front == -1);
    }

    // Enqueue operation (add element to the rear)
    void enqueue(int data) {
        if (isFull()) {
            cout << "Queue Overflow! " << data << "." << endl;
            return;
        }
        if (isEmpty()) {
            front = 0; // Initialize front when the first element is added
        }
        rear++;
        arr[rear] = data;
        cout << "Enqueued: " << data << endl;
    }

    // Dequeue operation (remove element from the front)
    int dequeue() {
        if (isEmpty()) {
            cout << "Queue Underflow! " << endl;
            return -1;
        }
        int data = arr[front];
        if (front == rear) {
            // Last element is being removed, reset the queue
            front = -1;
            rear = -1;
        } else {
            front++;
        }
        return data;
    }

    // Peek operation (view the front element)
    int peek() {
        if (isEmpty()) {
            cout << "Queue is empty " << endl;
            return -1;
        }
        return arr[front];
    }

    // Display operation
    void display() {
        if (isEmpty()) {
            cout << "Queue (empty)" << endl;
            return;
        }
        cout << "Queue (Front -> Rear): ";
        for (int i = front; i <= rear; i++) {
            cout << arr[i] << (i == rear ? "" : " | ");
        }
        cout << endl;
    }
};

int main() {
    ArrayQueue queue;

    cout << "Queue using Array" << endl;
    queue.display();

    queue.enqueue(10);
    queue.enqueue(20);
    queue.enqueue(30);
    queue.display();
    
    cout << "Peek: " << queue.peek() << endl;

    cout << "Dequeued: " << queue.dequeue() << endl;
    queue.display();

    queue.enqueue(40);
    queue.enqueue(50);
    queue.enqueue(60); // Queue is full after this
    queue.display();

    // Test Queue Overflow
    queue.enqueue(70); 
    
    cout << "Dequeued: " << queue.dequeue() << endl;
    cout << "Dequeued: " << queue.dequeue() << endl;
    
    queue.display();

    return 0;
}