#include <iostream>
#include <set>
#include <string>

#ifdef _WIN32
#include <windows.h>
#endif

int main() {
#ifdef _WIN32
    // Переключаем консоль Windows на UTF-8
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    int count = 0;
    std::cout << "Введите количество адресов: ";
    if (!(std::cin >> count) || count < 0) {
        std::cout << "Ошибка: количество должно быть неотрицательным\n";
        return 1;
    }
    // Убираем перевод строки после числа
    std::cin.ignore();
    std::set<std::string> addresses;
    for (int i = 0; i < count; ++i) {
        std::cout << "Адрес " << (i + 1) << ": ";
        std::string address;
        std::getline(std::cin, address);
        if (!address.empty()) {
            addresses.insert(address);
        }
    }
    std::cout << "Уникальные адреса (" << addresses.size() << "):\n";
    for (const std::string& address : addresses) {
        std::cout << address << "\n";
    }
    return 0;
}
