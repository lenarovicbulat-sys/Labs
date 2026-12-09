#include <iostream>
#include <string>
#include <regex>
bool isEmail(const std::string& s) {
static std::regex re(R"([\w.+-]+@[\w-]+\.[\w.]+)");
return std::regex_match(s, re);
}
bool isUrl(const std::string& s) {
static std::regex re(R"(https?://[\w./-]+)");
return std::regex_match(s, re);
}
int main() {
std::cout << std::boolalpha;
std::cout << isEmail("ivan@example.com") << "\n";
std::cout << isEmail("bad@") << "\n";
std::cout << isUrl("https://example.com") << "\n";
std::cout << isUrl("ftp://bad") << "\n";
return 0;
}