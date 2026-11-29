#include <iostream>
using namespace std;

// Function prototypes
int inputNumber();
void fillArray(int arr[], int size);
void printArray(const int arr[], int size);
int arraySum(const int arr[], int size);
double arrayAverage(const int arr[], int size);
int arrayMin(const int arr[], int size);
int arrayMax(const int arr[], int size);
int countPositive(const int arr[], int size);
int countNegative(const int arr[], int size);

// Main function
int main() {
    const int SIZE = 5;
    int arr[SIZE];

    cout << "Enter array elements:" << endl;
    fillArray(arr, SIZE);

    cout << "Array: ";
    printArray(arr, SIZE);

    cout << "Sum: " << arraySum(arr, SIZE) << endl;
    cout << "Average: " << arrayAverage(arr, SIZE) << endl;
    cout << "Minimum: " << arrayMin(arr, SIZE) << endl;
    cout << "Maximum: " << arrayMax(arr, SIZE) << endl;
    cout << "Positive numbers: " << countPositive(arr, SIZE) << endl;
    cout << "Negative numbers: " << countNegative(arr, SIZE) << endl;

    return 0;
}

// Reads an integer and checks the input
int inputNumber() {
    int number;

    while (!(cin >> number)) {
        cout << "Invalid input. Enter an integer: ";
        cin.clear();
        cin.ignore(10000, '\n');
    }

    return number;
}

// Fills the array with user input
void fillArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << "Element " << i + 1 << ": ";
        arr[i] = inputNumber();
    }
}

// Prints all array elements
void printArray(const int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;
}

// Calculates the sum of array elements
int arraySum(const int arr[], int size) {
    int sum = 0;

    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }

    return sum;
}

// Calculates the average of array elements
double arrayAverage(const int arr[], int size) {
    if (size <= 0) {
        return 0;
    }

    return (double)arraySum(arr, size) / size;
}

// Finds the minimum array element
int arrayMin(const int arr[], int size) {
    if (size <= 0) {
        return 0;
    }

    int min = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }

    return min;
}

// Finds the maximum array element
int arrayMax(const int arr[], int size) {
    if (size <= 0) {
        return 0;
    }

    int max = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    return max;
}

// Counts positive array elements
int countPositive(const int arr[], int size) {
    int count = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] > 0) {
            count++;
        }
    }

    return count;
}

// Counts negative array elements
int countNegative(const int arr[], int size) {
    int count = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] < 0) {
            count++;
        }
    }

    return count;
}