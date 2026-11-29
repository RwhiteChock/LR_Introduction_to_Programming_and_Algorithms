#include <iostream>
using namespace std;

// Функция меняет значения двух чисел без временной переменной
void swapArithmetic(int& a, int& b) {
    a = a + b;
    b = a - b;
    a = a - b;
}

int main() {
    int a, b;

    // Ввод двух чисел
    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter second number: ";
    cin >> b;

    // Вывод значений до обмена
    cout << "Before swap: " << a << " " << b << endl;

    // Вызов функции обмена
    swapArithmetic(a, b);

    // Вывод значений после обмена
    cout << "After swap: " << a << " " << b << endl;

    return 0;
}