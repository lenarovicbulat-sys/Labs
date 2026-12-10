#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
#ifdef _WIN32
#include <windows.h>
#endif
int main() {
#ifdef _WIN32
    // Переключаем консоль Windows на UTF-8
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    // Исходный список слов
    std::vector<std::string> words = {"apple", "banana", "kiwi", "pear", "fig", "date", "plum"};
    // Лямбда-компаратор: сначала по длине, затем по алфавиту
    std::sort(words.begin(), words.end(), [](const std::string& a, const std::string& b) {
        // Разная длина — короткое слово идёт раньше
        if (a.size() != b.size()) {
            return a.size() < b.size();
        }
        // Одинаковая длина — сравниваем по алфавиту
        return a < b;
    });
    // Выводим результат через пробел
    std::cout << "Отсортировано: ";
    for (size_t i = 0; i < words.size(); ++i) {
        std::cout << words[i];
        if (i + 1 < words.size()) {
            std::cout << " ";
        }
    }
    std::cout << "\n";
    return 0;
}
