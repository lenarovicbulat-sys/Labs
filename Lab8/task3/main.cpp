#include <iostream>

#include "math_utils.h"
#ifdef _WIN32
#include <windows.h>
#endif
int main() {
#ifdef _WIN32
    // Переключаем консоль Windows на UTF-8
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    // Вводим два числа для демонстрации функций модуля
    double a;
    double b;
    std::cout << "Введите первое число: ";
    std::cin >> a;
    std::cout << "Введите второе число: ";
    std::cin >> b;
    // Выводим результаты арифметических операций
    std::cout << a << " + " << b << " = " << add(a, b) << "\n";
    std::cout << a << " - " << b << " = " << subtract(a, b) << "\n";
    std::cout << a << " * " << b << " = " << multiply(a, b) << "\n";
    // Деление может выбросить исключение при нулевом делителе
    try {
        std::cout << a << " / " << b << " = " << divide(a, b) << "\n";
    } catch (const std::exception& e) {
        std::cout << "Ошибка: " << e.what() << "\n";
    }
    // Выводим константы из модуля
    std::cout << "PI = " << PI << "\n";
    std::cout << "E = " << E << "\n";
    return 0;
}
