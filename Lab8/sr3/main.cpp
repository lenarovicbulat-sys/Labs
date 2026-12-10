#include <iostream>

#include "geometry.h"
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
    // Выбранный пункт меню
    int choice;
    // Меню работает до выбора выхода
    while (true) {
        std::cout << "\nМеню:\n";
        std::cout << "1. Сложение\n";
        std::cout << "2. Деление\n";
        std::cout << "3. Площадь круга\n";
        std::cout << "4. Площадь прямоугольника\n";
        std::cout << "5. Площадь треугольника\n";
        std::cout << "0. Выход\n";
        std::cout << "Выберите пункт: ";
        std::cin >> choice;
        // Выход из программы
        if (choice == 0) {
            break;
        }
        // Ловим исключения, чтобы меню продолжало работать
        try {
            switch (choice) {
                case 1: {
                    // Сложение
                    double a, b;
                    std::cout << "Введите два числа: ";
                    std::cin >> a >> b;
                    std::cout << "Результат: " << add(a, b) << "\n";
                    break;
                }
                case 2: {
                    // Деление; при нуле модуль выбросит исключение
                    double a, b;
                    std::cout << "Введите два числа: ";
                    std::cin >> a >> b;
                    std::cout << "Результат: " << divide(a, b) << "\n";
                    break;
                }
                case 3: {
                    // Площадь круга
                    double radius;
                    std::cout << "Введите радиус: ";
                    std::cin >> radius;
                    std::cout << "Результат: " << circleArea(radius) << "\n";
                    break;
                }
                case 4: {
                    // Площадь прямоугольника
                    double width, height;
                    std::cout << "Введите стороны: ";
                    std::cin >> width >> height;
                    std::cout << "Результат: " << rectangleArea(width, height) << "\n";
                    break;
                }
                case 5: {
                    // Площадь треугольника
                    double base, height;
                    std::cout << "Введите основание и высоту: ";
                    std::cin >> base >> height;
                    std::cout << "Результат: " << triangleArea(base, height) << "\n";
                    break;
                }
                default:
                    // Неизвестный пункт
                    std::cout << "Неверный пункт меню\n";
                    break;
            }
        } catch (const std::exception& e) {
            std::cout << "Ошибка: " << e.what() << "\n";
        }
    }
    return 0;
}
