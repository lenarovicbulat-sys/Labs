#include "string_utils.h"

#include <algorithm>
#include <cctype>
#include <sstream>
// Приводим строку к нижнему регистру и убираем всё, кроме букв и цифр
static std::string normalize(const std::string& s) {
    std::string result;
    for (char c : s) {
        unsigned char uc = static_cast<unsigned char>(c);
        if (std::isalnum(uc)) {
            result += static_cast<char>(std::tolower(uc));
        }
    }
    return result;
}
// Проверка строки на палиндром
bool isPalindrome(const std::string& s) {
    std::string text = normalize(s);
    int left = 0;
    int right = static_cast<int>(text.size()) - 1;
    // Сравниваем символы с краёв к середине
    while (left < right) {
        if (text[left] != text[right]) {
            return false;
        }
        ++left;
        --right;
    }
    return true;
}
// Проверка двух строк на анаграмму
bool isAnagram(const std::string& a, const std::string& b) {
    std::string first = normalize(a);
    std::string second = normalize(b);
    // У анаграмм одинаковый набор букв после сортировки
    std::sort(first.begin(), first.end());
    std::sort(second.begin(), second.end());
    return first == second;
}
// Подсчёт слов в строке
int countWords(const std::string& s) {
    std::istringstream stream(s);
    std::string word;
    int count = 0;
    // Поток сам разбивает строку по пробелам
    while (stream >> word) {
        ++count;
    }
    return count;
}
