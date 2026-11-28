#include <iostream>
#include <string>

using namespace std;

int main() {
    string text;

    // Ввод строки
    cout << "Enter a string: ";
    getline(cin, text);

    // Проверка на пустую строку
    if (text.empty()) {
        cout << "The string is empty." << endl;
    }
    else {
        cout << "All substrings:" << endl;

        // Перебор начальных позиций
        for (int start = 0; start < text.length(); start++) {

            // Перебор длин подстрок
            for (int length = 1; length <= text.length() - start; length++) {
                cout << text.substr(start, length) << endl;
            }
        }
    }

    return 0;
}