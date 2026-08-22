#include <iostream>
using namespace std;

extern "C" {
    // Addition
    double addNumbers(double a, double b) {
        return a + b;
    }
    
    // Subtraction
    double subtractNumbers(double a, double b) {
        return a - b;
    }

    // Multiplication
    double multiplyNumbers(double a, double b) {
        return a * b;
    }

    // Division
    double divideNumbers(double a, double b) {
        if (b == 0) return 0; // Prevent division by zero
        return a / b;
    }

    // Modulus (Remainder)
    int modulusNumbers(int a, int b) {
        if (b == 0) return 0;
        return a % b;
    }
}

int main() {
    cout << "C++ Calculator Engine Loaded Successfully!" << endl;
    
    // Quick test in C++ console
    cout << "5 + 3 = " << addNumbers(5, 3) << endl;
    cout << "10 % 3 = " << modulusNumbers(10, 3) << endl;
    
    return 0;
}