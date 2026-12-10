#include <iostream>
#include <string>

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
    // Вводим строку для проверки палиндрома
    std::string palindrome;
    std::cout << "Введите строку для проверки палиндрома: ";
    std::getline(std::cin >> std::ws, palindrome);
    std::cout << "Строка: " << palindrome << "\n";
    std::cout << "Палиндром: " << (isPalindrome(palindrome) ? "да" : "нет") << "\n";
    // Вводим два слова для проверки анаграммы
    std::string first;
    std::string second;
    std::cout << "Введите первое слово: ";
    std::getline(std::cin >> std::ws, first);
    std::cout << "Введите второе слово: ";
    std::getline(std::cin >> std::ws, second);
    std::cout << "Слова: " << first << " и " << second << "\n";
    std::cout << "Анаграмма: " << (isAnagram(first, second) ? "да" : "нет") << "\n";
    // Вводим текст для подсчёта слов
    std::string text;
    std::cout << "Введите текст: ";
    std::getline(std::cin >> std::ws, text);
    std::cout << "Количество слов в строке \"" << text << "\": " << countWords(text) << "\n";
    return 0;
}
