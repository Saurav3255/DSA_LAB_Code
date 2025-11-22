#include <iostream>

using namespace std;

#define MAX_SIZE 5 // Fixed size for the array implementation

class ArrayStack {
private:
    int arr[MAX_SIZE];
    int top; // Index of the top element

public:
    // Constructor
    ArrayStack() {
        top = -1; // Stack is empty when top is -1
    }

    // Check if the stack is full
    bool isFull() {
        return top == MAX_SIZE - 1;
    }

    // Check if the stack is empty
    bool isEmpty() {
        return top == -1;
    }

    // Push operation
    void push(int data) {
        if (isFull()) {
            cout << " Stack Overflow! " << data << " " << endl;
            return;
        }
        top++;
        arr[top] = data;
        cout << "Pushed: " << data << endl;
    }

    // Pop operation
    int pop() {
        if (isEmpty()) {
            cout << " Stack Underflow! " << endl;
            return -1; // Return a sentinel value for error
        }
        int data = arr[top];
        top--;
        return data;
    }

    // Peek operation
    int peek() {
        if (isEmpty()) {
            cout << " Stack is empty " << endl;
            return -1;
        }
        return arr[top];
    }

    // Display operation
    void display() {
        if (isEmpty()) {
            cout << "Stack (empty)" << endl;
            return;
        }
        cout << "Stack (Top to Bottom): ";
        for (int i = top; i >= 0; i--) {
            cout << arr[i] << (i == 0 ? "" : " | ");
        }
        cout << endl;
    }
};

int main() {
    ArrayStack stack;

    cout << " Stack using Array " << endl;
    stack.display();

    stack.push(10);
    stack.push(20);
    stack.push(30);
    stack.display();
    
    cout << "Peek: " << stack.peek() << endl;

    stack.push(40);
    stack.push(50);
    stack.display();

    // Test Stack Overflow
    stack.push(60); 

    cout << "Popped: " << stack.pop() << endl;
    cout << "Popped: " << stack.pop() << endl;
    stack.display();
    
    cout << "Popped: " << stack.pop() << endl;
    cout << "Popped: " << stack.pop() << endl;
    cout << "Popped: " << stack.pop() << endl;
    
    // Test Stack Underflow
    stack.pop();

    return 0;
}