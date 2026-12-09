#include <algorithm>  // std::reverse
#include <cctype>     // std::isalnum, std::tolower
#include <iostream>
#include <string>
bool isPalindrome(const std::string& s) {
    // 1. Очищаем строку: оставляем только буквы и цифры, приводим к нижнему регистру
    std::string cleaned;
    for (char c : s) {
        // isalnum — проверяет, является ли символ буквой или цифрой
        // Приведение к unsigned char нужно для корректной работы с ASCII
        if (std::isalnum(static_cast<unsigned char>(c))) {
            cleaned += std::tolower(static_cast<unsigned char>(c));
        }
    }
    // 2. Создаём копию и разворачиваем её
    std::string rev = cleaned;
    std::reverse(rev.begin(), rev.end());
    // 3. Сравниваем очищенную строку с её реверсом
    return cleaned == rev;
}
int main() {
    std::cout << std::boolalpha;
    std::cout << isPalindrome("A man a plan a canal Panama") << "\n";  // true
    std::cout << isPalindrome("Hello") << "\n";                        // false
    std::cout << isPalindrome("Was it a car or a cat I saw") << "\n";  // true
    return 0;
}