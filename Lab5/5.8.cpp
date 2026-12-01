#include <cmath>
#include <iostream>
#include <string>

using namespace std;

// Преобразование десятичного числа в двоичное представление
string toBinary(int n) {
    if (n == 0) return "0";
    bool negative = n < 0;
    if (negative) n = -n;

    string result = "";
    while (n > 0) {
        result = char('0' + (n % 2)) + result;
        n /= 2;
    }

    if (negative) result = "-" + result;
    return result;
}

// Преобразование двоичной строки в десятичное число
int toDecimal(string bin) {
    int result = 0;
    int power = 0;

    for (int i = bin.length() - 1; i >= 0; i--) {
        if (bin[i] == '1') {
            result += (1 << power);
        }
        power++;
    }
    return result;
}

int main() {
    // Основная программа: выбор между конвертацией в обе стороны
    int choice;
    cout << "Выберите действие:\n";
    cout << "1 - Десятичное в двоичное\n";
    cout << "2 - Двоичное в десятичное\n";
    cout << "Ваш выбор: ";
    cin >> choice;

    if (choice == 1) {
        int num;
        cout << "Введите десятичное число: ";
        cin >> num;
        cout << "Двоичное представление: " << toBinary(num) << "\n";
    } else if (choice == 2) {
        string bin;
        cout << "Введите двоичное число: ";
        cin >> bin;
        cout << "Десятичное представление: " << toDecimal(bin) << "\n";
    } else {
        cout << "Некорректный выбор\n";
    }

    return 0;
}
