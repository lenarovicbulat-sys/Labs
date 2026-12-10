#include <iostream>
#include <string>
#include <vector>

#ifdef _WIN32
#include <windows.h>
#endif

using Batch = std::vector<std::string>;
using Batches = std::vector<Batch>;

// Разбивает список слов на партии заданного размера
Batches splitIntoBatches(const std::vector<std::string>& items, int size) {
    Batches batches;
    if (size <= 0) {
        return batches;
    }
    Batch current;
    for (const std::string& item : items) {
        current.push_back(item);
        if (static_cast<int>(current.size()) == size) {
            batches.push_back(current);
            current.clear();
        }
    }
    if (!current.empty()) {
        batches.push_back(current);
    }
    return batches;
}

int main() {
#ifdef _WIN32
    // Переключаем консоль Windows на UTF-8
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    int count = 0;
    std::cout << "Введите количество слов: ";
    if (!(std::cin >> count) || count < 0) {
        std::cout << "Ошибка: количество не может быть отрицательным\n";
        return 1;
    }
    std::vector<std::string> items;
    for (int i = 0; i < count; ++i) {
        std::string word;
        std::cin >> word;
        items.push_back(word);
    }
    int size = 0;
    std::cout << "Введите размер партии: ";
    if (!(std::cin >> size) || size <= 0) {
        std::cout << "Ошибка: размер партии должен быть положительным\n";
        return 1;
    }
    Batches batches = splitIntoBatches(items, size);
    if (batches.empty()) {
        std::cout << "Партий нет\n";
        return 0;
    }
    for (std::size_t i = 0; i < batches.size(); ++i) {
        std::cout << "Партия " << (i + 1) << ":";
        for (const std::string& item : batches[i]) {
            std::cout << " " << item;
        }
        std::cout << "\n";
    }
    return 0;
}
