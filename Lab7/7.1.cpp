#include <iostream>
#include <sstream>  // std::istringstream — для разбиения строки на слова
#include <string>
// Функция подсчёта слов
// istringstream >> word автоматически пропускает любые пробелы
int countWords(const std::string& text) {
    std::istringstream iss(text);  // создаём поток из строки
    std::string word;
    int count = 0;
    while (iss >> word) {  // читаем слова, пока есть
        ++count;
    }
    return count;
}
int main() {
    std::cout << countWords("Python это здорово") << "\n";           // 3
    std::cout << countWords("  много   пробелов  здесь  ") << "\n";  // 3
    std::cout << countWords("") << "\n";                             // 0
    return 0;
}