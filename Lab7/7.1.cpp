#include <iostream>
#include <string>
#include <sstream>
int countWords(const std::string& text) {
std::istringstream iss(text);
std::string word;
int count = 0;
while (iss >> word) {
++count;
}
return count;
}
int main() {
std::cout << countWords("Python это здорово") << "\n";
std::cout << countWords("  много   пробелов  здесь  ") << "\n";
std::cout << countWords("") << "\n";
return 0;
}