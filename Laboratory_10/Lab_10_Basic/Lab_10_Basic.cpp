#include <iostream>
using namespace std;

// Функция устанавливает минимальное значение в первую переменную
void setMin(int& a, int b) {
    if (b < a) {
        a = b;
    }
}

int main() {
    int a, b;

    // Ввод двух чисел
    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter second number: ";
    cin >> b;

    // Вывод значения до изменения
    cout << "Before: a = " << a << endl;

    // Вызов функции поиска минимума
    setMin(a, b);

    // Вывод результата
    cout << "After: a = " << a << endl;

    return 0;
}