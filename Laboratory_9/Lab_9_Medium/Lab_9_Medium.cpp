#include <iostream>
#include <cstdlib>
using namespace std;

// Function prototypes
int gcd(int a, int b);
int lcm(int a, int b);

// Main function
int main() {
    int a, b;

    cout << "Enter two integers: ";
    cin >> a >> b;

    cout << "LCM: " << lcm(a, b) << endl;

    return 0;
}

// Finds the greatest common divisor
int gcd(int a, int b) {
    a = abs(a);
    b = abs(b);

    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }

    return a;
}

// Finds the least common multiple
int lcm(int a, int b) {
    if (a == 0 || b == 0) {
        return 0;
    }

    return abs((a / gcd(a, b)) * b);
}