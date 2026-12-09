#include <iostream>
#include <regex>  // регулярные выражения (C++11)
#include <string>
// Проверка email по шаблону
bool isEmail(const std::string& s) {
    // R"(...)" — сырой строковый литерал, не требует экранирования
    static std::regex re(R"([\w.+-]+@[\w-]+\.[\w.]+)");
    return std::regex_match(s, re);
}
// Проверка URL
bool isUrl(const std::string& s) {
    static std::regex re(R"(https?://[\w./-]+)");
    return std::regex_match(s, re);
}
int main() {
    std::cout << std::boolalpha;
    std::cout << isEmail("ivan@example.com") << "\n";   // true
    std::cout << isEmail("bad@") << "\n";               // false
    std::cout << isUrl("https://example.com") << "\n";  // true
    std::cout << isUrl("ftp://bad") << "\n";            // false
    return 0;
}