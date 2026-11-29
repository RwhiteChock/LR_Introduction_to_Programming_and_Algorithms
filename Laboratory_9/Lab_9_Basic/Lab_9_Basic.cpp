#include <iostream>
using namespace std;

// Function prototype
double average(double a, double b);

// Main function
int main() {
    double a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "Average: " << average(a, b) << endl;

    return 0;
}

// Calculates the arithmetic average of two numbers
double average(double a, double b) {
    return (a + b) / 2;
}