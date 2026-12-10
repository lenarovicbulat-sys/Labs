#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
#ifdef _WIN32
#include <windows.h>
#endif
int main() {
#ifdef _WIN32
SetConsoleCP(CP_UTF8);
SetConsoleOutputCP(CP_UTF8);
#endif
std::vector<std::string> words = {"apple", "banana", "kiwi", "pear", "fig", "date", "plum"};
std::sort(words.begin(), words.end(), [](const std::string& a, const std::string& b) {
if (a.size() != b.size()) {
return a.size() < b.size();
}
return a < b;
});
std::cout << "Отсортировано: ";
for (size_t i = 0; i < words.size(); ++i) {
std::cout << words[i];
if (i + 1 < words.size()) {
std::cout << " ";
}
}
std::cout << "\n";
return 0;
}
