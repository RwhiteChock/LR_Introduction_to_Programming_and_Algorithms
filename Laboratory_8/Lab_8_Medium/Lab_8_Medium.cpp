#include <iostream>
#include <string>

using namespace std;

int main() {
    string text;

    // Ввод строки
    cout << "Enter a string: ";
    getline(cin, text);

    int position = -1;

    // Поиск первого символа 'x'
    for (int i = 0; i < text.length(); i++) {
        if (text[i] == 'x') {
            position = i;
            break;
        }
    }

    // Вывод результата
    cout << "Position: " << position << endl;

    // Проверка на пустую строку
    if (text.empty()) {
        cout << "The string is empty." << endl;
    }

    return 0;
}
