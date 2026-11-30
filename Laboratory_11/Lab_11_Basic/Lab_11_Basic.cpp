#include <iostream>
using namespace std;

// Функция нахождения минимального значения двух чисел.
// a и b — указатели на исходные числа.
// result — указатель на переменную для записи результата.
void min(int* a, int* b, int* result) {

    // Проверяем, что все указатели корректны.
    if (a == nullptr || b == nullptr || result == nullptr) {
        cout << "Ошибка: нулевой указатель!" << endl;
        return;
    }

    // Сравниваем значения по адресам указателей.
    if (*a < *b) {
        *result = *a;
    }
    else {
        *result = *b;
    }
}

int main() {
    setlocale(LC_ALL, "Russian");

    int a, b;
    int result = 0;

    // Ввод исходных чисел.
    cout << "Введите первое число: ";
    cin >> a;

    cout << "Введите второе число: ";
    cin >> b;

    // Вывод адресов переменных.
    cout << "\n=== Информация о переменных ===" << endl;
    cout << "Первое число: " << a << endl;
    cout << "Адрес первого числа: " << &a << endl;

    cout << "Второе число: " << b << endl;
    cout << "Адрес второго числа: " << &b << endl;

    // Передаём адреса переменных в функцию.
    min(&a, &b, &result);

    // Вывод результата.
    cout << "\n=== Результат ===" << endl;
    cout << "Минимальное значение: " << result << endl;
    cout << "Адрес результата: " << &result << endl;

    return 0;
}