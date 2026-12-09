#include <iostream>
#include <string>
// Функция шифрования/дешифрования
std::string caesar(const std::string& text, int shift) {
    std::string result;
    result.reserve(text.size());  // резервируем память под результат
    for (char c : text) {
        if (std::isalpha(static_cast<unsigned char>(c))) {
            // Определяем базу: 'A' (65) для заглавных, 'a' (97) для строчных
            char base = std::isupper(c) ? 'A' : 'a';
            // Формула шифра Цезаря:
            // (c - base + shift) % 26 + base
            // +26 нужно, чтобы сдвиг был положительным при отрицательном shift
            result += static_cast<char>((c - base + shift % 26 + 26) % 26 + base);
        } else {
            // Не-буквы (пробелы, знаки препинания) остаются без изменений
            result += c;
        }
    }
    return result;
}
int main() {
    std::string msg = "Hello, World!";
    // Шифруем со сдвигом 3
    std::string enc = caesar(msg, 3);
    std::cout << "Зашифровано:   " << enc << "\n";  // Khoor, Zruog!
    // Дешифруем обратным сдвигом -3
    std::string dec = caesar(enc, -3);
    std::cout << "Расшифровано:  " << dec << "\n";  // Hello, World!
    return 0;
}