//Saurav jha 241492 
// Recursive function to compute factorial
#include <iostream>
using namespace std;
long long factorial(int n) {
    if (n < 0) {
        // Factorial is not defined for negative numbers
        return -1; 
    }
    if (n == 0 || n == 1) {
        return 1;
    }
    return (long long)n * factorial(n - 1);
}

int main() {
    int num1 = 5;
    long long fact1 = factorial(num1);
    cout << "Factorial of " << num1 << " is: " << fact1 << endl;

    int num2 = 0;
    long long fact2 = factorial(num2);
    cout << "Factorial of " << num2 << " is: " << fact2 << endl;
    
    return 0;
}