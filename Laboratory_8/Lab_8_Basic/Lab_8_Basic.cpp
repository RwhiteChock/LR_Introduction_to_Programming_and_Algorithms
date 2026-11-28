#include <iostream>
#include <string>

using namespace std;

int main() {
    string text;

    // Ввод строки
    cout << "Enter a string: ";
    getline(cin, text);

    // Замена символов 'a' на 'b'
    for (char& c : text) {
        if (c == 'a') {
            c = 'b';
        }
    }

    // Вывод результата
    cout << "Modified string: " << text << endl;

    // Проверка на пустую строку
    if (text.empty()) {
        cout << "The string is empty." << endl;
    }

    return 0;
}