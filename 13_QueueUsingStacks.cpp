#include <iostream>
#include <stack>

using namespace std;

class QueueUsingStacks{
private:
    stack<int> s1; // For Enqueue (input)
    stack<int> s2; // For Dequeue (output)

public:
    // Enqueue operation (Cost: O(1))
    void enqueue(int data) {
        s1.push(data);
        cout << "Enqueued: " << data << endl;
    }

    // Dequeue operation (Amortized Cost: O(1))
    int dequeue() {
        if (isEmpty()) {
            cout << "Queue Underflow! Cannot dequeue." << endl;
            return -1;
        }

        // 1. If S2 is not empty, pop from S2
        if (!s2.empty()) {
            int data = s2.top();
            s2.pop();
            return data;
        } 
        
        // 2. If S2 is empty, transfer S1 elements to S2
        while (!s1.empty()) {
            s2.push(s1.top());
            s1.pop();
        }

        // Now S2 holds the elements in FIFO order, pop the front one
        int data = s2.top();
        s2.pop();
        return data;
    }

    // Peek operation
    int peek() {
        if (isEmpty()) {
            cout << "Queue is empty. Cannot peek." << endl;
            return -1;
        }

        if (s2.empty()) {
            while (!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }
        return s2.top();
    }

    // Check if the queue is empty
    bool isEmpty() {
        return s1.empty() && s2.empty();
    }
    
    // Display is complex; focusing on core operations.
};

int main() {
    QueueUsingStacks queue;

    cout << "Queue using Two Stacks" << endl;
    
    queue.enqueue(10); // S1: [10]
    queue.enqueue(20); // S1: [10, 20]
    
    cout << "Peek : " << queue.peek() << endl; // S2: [20, 10] -> returns 10
    
    cout << "Dequeued : " << queue.dequeue() << endl; // S2: [20] -> returns 10
    
    queue.enqueue(30); // S1: [30]
    queue.enqueue(40); // S1: [30, 40]

    cout << "Dequeued : " << queue.dequeue() << endl; // S2: [] -> returns 20

    cout << "Dequeued : " << queue.dequeue() << endl; // S2: [40, 30] -> returns 30
    cout << "Dequeued : " << queue.dequeue() << endl; // S2: [40] -> returns 40

    // Test Underflow
    cout << "Dequeued : " << queue.dequeue() << endl;

    return 0;
}