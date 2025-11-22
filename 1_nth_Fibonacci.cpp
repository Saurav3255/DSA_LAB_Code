// Recursive function to return the n-th Fibonacci number
// saurav jha 241492
#include <iostream>
using namespace std;
int fibonacci(int n) {
    if (n <= 1) {
        return n;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

void printFibonacciSeries(int n) {
    if (n < 0) {
        cout << "Invalid input. N must be non-negative." <<endl;
        return;
    }
    cout << "Fibonacci Series up to " << n << " terms: ";
    for (int i = 0; i < n; ++i) {
        cout << fibonacci(i) << (i == n - 1 ? "" : ", ");
    }
    cout << endl;
}

int main() {
    int N1,N2;
    cout<<"Enter value N1 and N2"<<endl;
    cin>>N1>>N2;
    printFibonacciSeries(N1);
    printFibonacciSeries(N2);
    return 0;
}