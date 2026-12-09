#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
bool isPalindrome(const std::string& s) {
std::string cleaned;
for (char c : s) {
if (std::isalnum(static_cast<unsigned char>(c))) {
cleaned += std::tolower(static_cast<unsigned char>(c));
}
}
std::string rev = cleaned;
std::reverse(rev.begin(), rev.end());
return cleaned == rev;
}
int main() {
std::cout << std::boolalpha;
std::cout << isPalindrome("A man a plan a canal Panama") << "\n";
std::cout << isPalindrome("Hello") << "\n";
std::cout << isPalindrome("Was it a car or a cat I saw") << "\n";
return 0;
}