#include <cctype>
#include <iostream>
#include <map>
#include <string>
#include <vector>

#ifdef _WIN32
#include <windows.h>
#endif

// Убирает знаки препинания по краям слова и приводит буквы к нижнему регистру
std::string cleanWord(const std::string& word) {
    std::size_t begin = 0;
    std::size_t end = word.size();
    while (begin < end && std::ispunct(static_cast<unsigned char>(word[begin])) != 0) {
        ++begin;
    }
    while (end > begin && std::ispunct(static_cast<unsigned char>(word[end - 1])) != 0) {
        --end;
    }
    std::string result = word.substr(begin, end - begin);
    for (char& ch : result) {
        ch = static_cast<char>(std::tolower(static_cast<unsigned char>(ch)));
    }
    return result;
}

// Делит строку на слова по пробелам и символам табуляции
std::vector<std::string> splitWords(const std::string& text) {
    std::vector<std::string> words;
    std::string current;
    for (char ch : text) {
        if (ch == ' ' || ch == '\t') {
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
    std::cout << "Введите текст: ";
    std::string text;
    std::getline(std::cin, text);
    std::map<std::string, int> counts;
    for (const std::string& word : splitWords(text)) {
        std::string cleaned = cleanWord(word);
        if (!cleaned.empty()) {
            ++counts[cleaned];
        }
    }
    if (counts.empty()) {
        std::cout << "Ошибка: в тексте нет слов\n";
        return 1;
    }
    std::string bestWord;
    int bestCount = 0;
    for (const auto& [word, count] : counts) {
        if (count > bestCount) {
            bestWord = word;
            bestCount = count;
        }
    }
    std::cout << "Самое частое слово: " << bestWord << ", повторов: " << bestCount << "\n";
    return 0;
}
