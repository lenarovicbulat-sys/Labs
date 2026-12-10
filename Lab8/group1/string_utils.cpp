#include "string_utils.h"
#include <algorithm>
#include <cctype>
#include <sstream>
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
bool isPalindrome(const std::string& s) {
std::string text = normalize(s);
int left = 0;
int right = static_cast<int>(text.size()) - 1;
while (left < right) {
if (text[left] != text[right]) {
return false;
}
++left;
--right;
}
return true;
}
bool isAnagram(const std::string& a, const std::string& b) {
std::string first = normalize(a);
std::string second = normalize(b);
std::sort(first.begin(), first.end());
std::sort(second.begin(), second.end());
return first == second;
}
int countWords(const std::string& s) {
std::istringstream stream(s);
std::string word;
int count = 0;
while (stream >> word) {
++count;
}
return count;
}
