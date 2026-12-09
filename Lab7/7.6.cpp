#include <cctype>    // std::isalpha
#include <iostream>
#include <sstream>   // std::istringstream
#include <string>

// Очистка слова: оставляем ASCII-буквы и байты кириллицы (UTF-8)
std::string cleanWord(const std::string& w) {
    std::string res;
    for (unsigned char c : w) {
        // isalpha — для латиницы (ASCII);
        // c >= 128 — байты русских букв в UTF-8
        if (std::isalpha(c) || c >= 128) {
            res += c;
        }
    }
    return res;
}

// Поиск самого длинного слова в тексте
std::string longestWord(const std::string& text) {
    std::istringstream iss(text);  // поток для разбиения по пробелам
    std::string word;              // очередное слово из потока
    std::string longest;           // текущий рекордсмен

    while (iss >> word) {
        std::string cleaned = cleanWord(word);  // убираем пунктуацию
        // Если очищенное слово длиннее рекорда — запоминаем
        if (cleaned.length() > longest.length()) {
            longest = cleaned;
        }
    }
    return longest;
}

int main() {
    std::string text = "Python — это замечательный язык программирования!";
    std::cout << "Текст: " << text << "\n";
    std::cout << "Самое длинное слово: " << longestWord(text) << "\n";
    return 0;
}