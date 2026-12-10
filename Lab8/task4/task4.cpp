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
    // Демонстрация суммы цифр
    std::cout << "Сумма цифр 12345 = " << sumDigits(12345) << "\n";
    // Демонстрация переворота строки
    std::cout << "Переворот hello = " << reverseString("hello") << "\n";
    // Демонстрация проверки палиндрома
    std::string word1 = "level";
    std::string word2 = "hello";
    int last1 = static_cast<int>(word1.size()) - 1;
    int last2 = static_cast<int>(word2.size()) - 1;
    std::cout << word1 << ": " << (isPalindrome(word1, 0, last1) ? "да" : "нет") << "\n";
    std::cout << word2 << ": " << (isPalindrome(word2, 0, last2) ? "да" : "нет") << "\n";
    // Демонстрация бинарного поиска
    std::vector<int> numbers = {1, 3, 5, 7, 9, 11};
    int lastIndex = static_cast<int>(numbers.size()) - 1;
    std::cout << "Индекс 7 = " << binarySearch(numbers, 7, 0, lastIndex) << "\n";
    std::cout << "Индекс 4 = " << binarySearch(numbers, 4, 0, lastIndex) << "\n";
    return 0;
}
