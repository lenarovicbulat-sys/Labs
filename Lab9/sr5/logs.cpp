#include <iostream>
#include <map>
#include <set>
#include <string>

#ifdef _WIN32
#include <windows.h>
#endif

// Проверяет, что строка имеет вид [IP] [STATUS]
bool hasLogFormat(const std::string& line) {
    std::size_t firstOpen = line.find('[');
    std::size_t firstClose = line.find(']');
    if (firstOpen == std::string::npos || firstClose == std::string::npos) {
        return false;
    }
    if (firstClose < firstOpen) {
        return false;
    }
    std::size_t secondOpen = line.find('[', firstClose + 1);
    if (secondOpen == std::string::npos) {
        return false;
    }
    std::size_t secondClose = line.find(']', secondOpen + 1);
    return secondClose != std::string::npos;
}

// Возвращает текст в квадратных скобках, начиная с позиции openPos
std::string extractField(const std::string& line, std::size_t openPos) {
    std::size_t closePos = line.find(']', openPos + 1);
    return line.substr(openPos + 1, closePos - openPos - 1);
}

int main() {
#ifdef _WIN32
    // Переключаем консоль Windows на UTF-8
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    int count = 0;
    std::cout << "Введите количество строк лога: ";
    if (!(std::cin >> count) || count < 0) {
        std::cout << "Ошибка: количество не может быть отрицательным\n";
        return 1;
    }
    // Убираем перевод строки после числа
    std::cin.ignore();
    std::set<std::string> addresses;
    std::map<std::string, int> requests;
    for (int i = 0; i < count; ++i) {
        std::string line;
        std::getline(std::cin, line);
        if (!hasLogFormat(line)) {
            std::cout << "Ошибка: неверный формат строки: " << line << "\n";
            continue;
        }
        std::size_t firstOpen = line.find('[');
        std::size_t secondOpen = line.find('[', line.find(']') + 1);
        std::string ip = extractField(line, firstOpen);
        std::string status = extractField(line, secondOpen);
        addresses.insert(ip);
        if (status == "200") {
            ++requests[ip];
        }
    }
    std::cout << "Уникальные IP (" << addresses.size() << "):\n";
    for (const std::string& ip : addresses) {
        std::cout << ip << "\n";
    }
    std::cout << "Запросы со статусом 200:\n";
    for (const std::string& ip : addresses) {
        std::cout << ip << ": " << requests[ip] << "\n";
    }
    return 0;
}
