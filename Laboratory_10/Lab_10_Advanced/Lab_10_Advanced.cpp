#include <iostream>
#include <fstream>
#include <new>
using namespace std;

// Функция читает числа из файла и возвращает массив и его размер через ссылки
void readNumbersFromFile(const char* filename, int*& arr, int& size, int& error) {
    // Открываем файл для чтения
    ifstream file(filename);

    // Начальные значения
    arr = nullptr;
    size = 0;
    error = 0;

    // Проверяем, удалось ли открыть файл
    if (!file.is_open()) {
        error = 1;
        return;
    }

    int number;

    // Подсчитываем количество чисел в файле
    while (file >> number) {
        size++;
    }

    // Проверяем, не встретились ли некорректные данные
    if (!file.eof()) {
        error = 3;
        size = 0;
        file.close();
        return;
    }

    // Возвращаемся в начало файла
    file.clear();
    file.seekg(0);

    // Динамически выделяем память под массив
    if (size > 0) {
        arr = new (nothrow) int[size];

        // Проверяем, удалось ли выделить память
        if (arr == nullptr) {
            size = 0;
            error = 2;
            file.close();
            return;
        }

        // Записываем числа из файла в массив
        for (int i = 0; i < size; i++) {
            if (!(file >> arr[i])) {
                delete[] arr;
                arr = nullptr;
                size = 0;
                error = 3;
                file.close();
                return;
            }
        }
    }

    // Закрываем файл
    file.close();
}

int main() {
    int* numbers = nullptr;
    int size = 0;
    int error = 0;

    // Вызываем функцию чтения чисел из файла
    readNumbersFromFile("numbers.txt", numbers, size, error);

    // Проверяем наличие ошибок
    if (error == 1) {
        cout << "File could not be opened." << endl;
    }
    else if (error == 2) {
        cout << "Memory allocation error." << endl;
    }
    else if (error == 3) {
        cout << "Error reading file." << endl;
    }
    else {
        // Выводим числа из массива
        cout << "Numbers from file:" << endl;

        for (int i = 0; i < size; i++) {
            cout << numbers[i] << " ";
        }

        cout << endl;

        // Выводим размер массива
        cout << "Array size: " << size << endl;
    }

    // Освобождаем динамически выделенную память
    delete[] numbers;

    return 0;
}