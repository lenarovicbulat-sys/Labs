#include <iostream>
#include <string>
#include <vector>
#ifdef _WIN32
#include <windows.h>
#endif
// Рекурсивная сумма цифр числа
int sumDigits(int n) {
    // Базовый случай: цифры закончились
    if (n == 0) {
        return 0;
    }
    // Последняя цифра плюс сумма оставшихся
    return n % 10 + sumDigits(n / 10);
}
// Рекурсивный переворот строки
std::string reverseString(const std::string& s) {
    // Базовый случай: строка из нуля или одного символа
    if (s.size() <= 1) {
        return s;
    }
    // Первый символ переносим в конец перевёрнутого остатка
    return reverseString(s.substr(1)) + s[0];
}
// Рекурсивная проверка строки на палиндром
bool isPalindrome(const std::string& s, int left, int right) {
    // Границы сошлись — все пары символов совпали
    if (left >= right) {
        return true;
    }
    // Несовпадение крайних символов
    if (s[left] != s[right]) {
        return false;
    }
    // Проверяем строку без крайних символов
    return isPalindrome(s, left + 1, right - 1);
}
// Рекурсивный бинарный поиск в отсортированном векторе
int binarySearch(const std::vector<int>& v, int target, int left, int right) {
    // Отрезок пуст — элемент не найден
    if (left > right) {
        return -1;
    }
    // Середина текущего отрезка
    int mid = (left + right) / 2;
    // Элемент найден
    if (v[mid] == target) {
        return mid;
    }
    // Ищем в правой половине
    if (v[mid] < target) {
        return binarySearch(v, target, mid + 1, right);
    }
    // Ищем в левой половине
    return binarySearch(v, target, left, mid - 1);
}
int main() {
#ifdef _WIN32
    // Переключаем консоль Windows на UTF-8
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    // Вводим число для рекурсивной суммы цифр
    int number;
    std::cout << "Введите целое число: ";
    std::cin >> number;
    if (number < 0) {
        std::cout << "Ошибка: число должно быть неотрицательным\n";
        return 1;
    }
    std::cout << "Сумма цифр " << number << " = " << sumDigits(number) << "\n";
    // Вводим строку для переворота и проверки палиндрома
    std::string text;
    std::cout << "Введите строку: ";
    std::getline(std::cin >> std::ws, text);
    std::cout << "Переворот " << text << " = " << reverseString(text) << "\n";
    int last = static_cast<int>(text.size()) - 1;
    std::cout << text << ": " << (isPalindrome(text, 0, last) ? "да" : "нет") << "\n";
    // Вводим размер и элементы отсортированного массива
    int size;
    std::cout << "Введите размер массива: ";
    std::cin >> size;
    if (size < 0) {
        std::cout << "Ошибка: размер не может быть отрицательным\n";
        return 1;
    }
    std::vector<int> numbers(size);
    std::cout << "Введите " << size << " чисел по возрастанию: ";
    for (int i = 0; i < size; ++i) {
        std::cin >> numbers[i];
    }
    // Вводим искомое значение
    int target;
    std::cout << "Введите искомое число: ";
    std::cin >> target;
    int lastIndex = static_cast<int>(numbers.size()) - 1;
    std::cout << "Индекс " << target << " = " << binarySearch(numbers, target, 0, lastIndex)
              << "\n";
    return 0;
}
