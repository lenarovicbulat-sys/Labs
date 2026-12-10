#include <iostream>
#include <string>
#include <vector>
#ifdef _WIN32
#include <windows.h>
#endif
int sumDigits(int n) {
if (n == 0) {
return 0;
}
return n % 10 + sumDigits(n / 10);
}
std::string reverseString(const std::string& s) {
if (s.size() <= 1) {
return s;
}
return reverseString(s.substr(1)) + s[0];
}
bool isPalindrome(const std::string& s, int left, int right) {
if (left >= right) {
return true;
}
if (s[left] != s[right]) {
return false;
}
return isPalindrome(s, left + 1, right - 1);
}
int binarySearch(const std::vector<int>& v, int target, int left, int right) {
if (left > right) {
return -1;
}
int mid = (left + right) / 2;
if (v[mid] == target) {
return mid;
}
if (v[mid] < target) {
return binarySearch(v, target, mid + 1, right);
}
return binarySearch(v, target, left, mid - 1);
}
int main() {
#ifdef _WIN32
SetConsoleCP(CP_UTF8);
SetConsoleOutputCP(CP_UTF8);
#endif
std::cout << "Сумма цифр 12345 = " << sumDigits(12345) << "\n";
std::cout << "Переворот hello = " << reverseString("hello") << "\n";
std::string word1 = "level";
std::string word2 = "hello";
int last1 = static_cast<int>(word1.size()) - 1;
int last2 = static_cast<int>(word2.size()) - 1;
std::cout << word1 << ": " << (isPalindrome(word1, 0, last1) ? "да" : "нет") << "\n";
std::cout << word2 << ": " << (isPalindrome(word2, 0, last2) ? "да" : "нет") << "\n";
std::vector<int> numbers = {1, 3, 5, 7, 9, 11};
int lastIndex = static_cast<int>(numbers.size()) - 1;
std::cout << "Индекс 7 = " << binarySearch(numbers, 7, 0, lastIndex) << "\n";
std::cout << "Индекс 4 = " << binarySearch(numbers, 4, 0, lastIndex) << "\n";
return 0;
}
