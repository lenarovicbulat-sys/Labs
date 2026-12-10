#include <iostream>
#include <map>
#include <string>
#include <vector>

#ifdef _WIN32
#include <windows.h>
#endif

using Dictionary = std::map<std::string, std::string>;
using Inverted = std::map<std::string, std::vector<std::string>>;

// Меняет местами ключи и значения, сохраняя все ключи для одинаковых значений
Inverted invertDictionary(const Dictionary& original) {
    Inverted inverted;
    for (const auto& [key, value] : original) {
        inverted[value].push_back(key);
    }
    return inverted;
}

int main() {
#ifdef _WIN32
    // Переключаем консоль Windows на UTF-8
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    int count = 0;
    std::cout << "Введите количество пар: ";
    if (!(std::cin >> count) || count < 0) {
        std::cout << "Ошибка: количество не может быть отрицательным\n";
        return 1;
    }
    Dictionary original;
    for (int i = 0; i < count; ++i) {
        std::string key;
        std::string value;
        std::cout << "Ключ " << (i + 1) << ": ";
        std::cin >> key;
        std::cout << "Значение " << (i + 1) << ": ";
        std::cin >> value;
        original[key] = value;
    }
    Inverted inverted = invertDictionary(original);
    std::cout << "Инвертированный словарь:\n";
    for (const auto& [value, keys] : inverted) {
        std::cout << value << ": ";
        for (std::size_t i = 0; i < keys.size(); ++i) {
            if (i > 0) {
                std::cout << ", ";
            }
            std::cout << keys[i];
        }
        std::cout << "\n";
    }
    return 0;
}
