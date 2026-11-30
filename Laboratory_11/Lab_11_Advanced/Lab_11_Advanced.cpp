#include <iostream>
#include <vector>
#include <chrono>
#include <cstdint>

using namespace std;
using namespace chrono;

// Переменная для сохранения контрольной суммы.
// Она не позволяет компилятору удалить вычисления.
volatile uint64_t checksum = 0;

int main() {
    setlocale(LC_ALL, "Russian");

    int size;

    cout << "=== Сравнение способов доступа к массиву ===" << endl;

    cout << "Введите размер массива: ";
    cin >> size;

    // Проверяем корректность размера.
    if (size <= 0 || size > 10000000) {
        cout << "Ошибка: неправильный размер массива!" << endl;
        return 1;
    }

    // Создаём большой массив.
    vector<int> arr(size);

    // Заполняем массив через указатель.
    for (int* p = arr.data(); p < arr.data() + size; p++) {
        *p = 1;
    }

    const int REPEATS = 10;
    uint64_t sum = 0;

    // ======================================
    // СПОСОБ 1. ДОСТУП ЧЕРЕЗ ИНДЕКСАЦИЮ
    // ======================================

    auto startIndex = steady_clock::now();

    for (int repeat = 0; repeat < REPEATS; repeat++) {
        sum = 0;

        for (int i = 0; i < size; i++) {
            sum += arr[i];
        }
    }

    auto endIndex = steady_clock::now();

    checksum = sum;

    auto timeIndex =
        duration_cast<microseconds>(endIndex - startIndex).count();

    // ======================================
    // СПОСОБ 2. ДОСТУП ЧЕРЕЗ УКАЗАТЕЛИ
    // ======================================

    auto startPointer = steady_clock::now();

    for (int repeat = 0; repeat < REPEATS; repeat++) {
        sum = 0;

        for (int* p = arr.data(); p < arr.data() + size; p++) {
            sum += *p;
        }
    }

    auto endPointer = steady_clock::now();

    checksum = sum;

    auto timePointer =
        duration_cast<microseconds>(endPointer - startPointer).count();

    // ======================================
    // ВЫВОД РЕЗУЛЬТАТОВ
    // ======================================

    cout << "\n=== Результаты измерений ===" << endl;

    cout << "Размер массива: " << size << endl;
    cout << "Количество повторений: " << REPEATS << endl;

    cout << "\nВремя доступа через индексацию: "
        << timeIndex << " мкс" << endl;

    cout << "Время доступа через указатель: "
        << timePointer << " мкс" << endl;

    cout << "\nКонтрольная сумма: " << checksum << endl;

    cout << "\n=== Сравнение ===" << endl;

    if (timeIndex < timePointer) {
        cout << "В данном запуске быстрее индексация." << endl;
    }
    else if (timePointer < timeIndex) {
        cout << "В данном запуске быстрее доступ через указатель." << endl;
    }
    else {
        cout << "Время выполнения практически одинаковое." << endl;
    }

    cout << "\nВывод: оба способа позволяют эффективно "
        << "обрабатывать массивы." << endl;

    return 0;
}