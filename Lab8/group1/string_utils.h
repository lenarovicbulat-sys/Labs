#ifndef STRING_UTILS_H
#define STRING_UTILS_H
#include <string>
// Проверка строки на палиндром
bool isPalindrome(const std::string& s);
// Проверка двух строк на анаграмму
bool isAnagram(const std::string& a, const std::string& b);
// Подсчёт слов в строке
int countWords(const std::string& s);
#endif
