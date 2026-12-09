#include <iostream>
#include <string>
std::string caesar(const std::string& text, int shift) {
std::string result;
result.reserve(text.size());
for (char c : text) {
if (std::isalpha(static_cast<unsigned char>(c))) {
char base = std::isupper(c) ? 'A' : 'a';
result += static_cast<char>((c - base + shift % 26 + 26) % 26 + base);
} else {
result += c;
}
}
return result;
}
int main() {
std::string msg = "Hello, World!";
std::string enc = caesar(msg, 3);
std::cout << "Зашифровано:   " << enc << "\n";
std::string dec = caesar(enc, -3);
std::cout << "Расшифровано:  " << dec << "\n";
return 0;
}