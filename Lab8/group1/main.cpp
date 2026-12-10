#include <iostream>

#include "string_utils.h"
#ifdef _WIN32
#include <windows.h>
#endif
int main() {
#ifdef _WIN32
    // Переключаем консоль Windows на UTF-8
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    // Тестовые строки для палиндрома
    std::string palindrome = "A man, a plan, a canal: Panama";
    std::string notPalindrome = "Hello, world";
    // Тестовые слова для анаграммы
    std::string first = "listen";
    std::string second = "silent";
    std::string otherFirst = "apple";
    std::string otherSecond = "orange";
    // Строка для подсчёта слов
    std::string text = "C++ is a powerful language";
    // Проверяем палиндромы
    std::cout << "Строка: " << palindrome << "\n";
    std::cout << "Палиндром: " << (isPalindrome(palindrome) ? "да" : "нет") << "\n";
    std::cout << "Строка: " << notPalindrome << "\n";
    std::cout << "Палиндром: " << (isPalindrome(notPalindrome) ? "да" : "нет") << "\n";
    // Проверяем анаграммы
    std::cout << "Слова: " << first << " и " << second << "\n";
    std::cout << "Анаграмма: " << (isAnagram(first, second) ? "да" : "нет") << "\n";
    std::cout << "Слова: " << otherFirst << " и " << otherSecond << "\n";
    std::cout << "Анаграмма: " << (isAnagram(otherFirst, otherSecond) ? "да" : "нет") << "\n";
    // Считаем слова
    std::cout << "Количество слов в строке \"" << text << "\": " << countWords(text) << "\n";
    return 0;
}
