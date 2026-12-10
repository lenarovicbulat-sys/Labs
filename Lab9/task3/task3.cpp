#include <iostream>

#ifdef _WIN32
#include <windows.h>
#endif

// Возвращает очередное число Фибоначчи и сдвигает состояние генератора
long long nextFibonacci(long long& current, long long& next) {
    long long value = current;
    current = next;
    next = value + next;
    return value;
}

int main() {
#ifdef _WIN32
    // Переключаем консоль Windows на UTF-8
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    int count = 0;
    std::cout << "Введите количество чисел (1..90): ";
    if (!(std::cin >> count) || count < 1 || count > 90) {
        std::cout << "Ошибка: количество должно быть от 1 до 90\n";
        return 1;
    }
    long long current = 0;
    long long next = 1;
    std::cout << "Первые " << count << " чисел Фибоначчи:";
    for (int i = 0; i < count; ++i) {
        std::cout << " " << nextFibonacci(current, next);
    }
    std::cout << "\n";
    return 0;
}
