#include <iostream>
#include <set>
#include <string>
#include <unordered_set>
#include <vector>

#ifdef _WIN32
#include <windows.h>
#endif

// Делит строку на слова по пробелам
std::vector<std::string> splitWords(const std::string& text) {
    std::vector<std::string> words;
    std::string current;
    for (char ch : text) {
        if (ch == ' ') {
            if (!current.empty()) {
                words.push_back(current);
                current.clear();
            }
        } else {
            current += ch;
        }
    }
    if (!current.empty()) {
        words.push_back(current);
    }
    return words;
}

int main() {
#ifdef _WIN32
    // Переключаем консоль Windows на UTF-8
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    std::cout << "Введите первый текст: ";
    std::string first;
    std::getline(std::cin, first);
    std::cout << "Введите второй текст: ";
    std::string second;
    std::getline(std::cin, second);
    std::unordered_set<std::string> firstSet;
    for (const std::string& word : splitWords(first)) {
        firstSet.insert(word);
    }
    std::set<std::string> common;
    for (const std::string& word : splitWords(second)) {
        if (firstSet.count(word) > 0) {
            common.insert(word);
        }
    }
    if (common.empty()) {
        std::cout << "Общих слов нет\n";
        return 0;
    }
    std::cout << "Общие слова (" << common.size() << "):\n";
    for (const std::string& word : common) {
        std::cout << word << "\n";
    }
    return 0;
}
