#include <cctype>
#include <iostream>
#include <sstream>
#include <string>

std::string cleanWord(const std::string& w) {
    std::string res;
    for (unsigned char c : w)
        if (std::isalpha(c) || c >= 128) res += c;  
    return res;
}

std::string longestWord(const std::string& text) {
    std::istringstream iss(text);
    std::string word, longest;
    while (iss >> word) {
        std::string cleaned = cleanWord(word);
        if (cleaned.length() > longest.length()) longest = cleaned;
    }
    return longest;
}

int main() {
    std::string text = "С++ — это замечательный язык программирования!";
    std::cout << "Самое длинное слово: " << longestWord(text) << "\n";
    return 0;
}