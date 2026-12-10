#include <iostream>

#include "geometry.h"
#ifdef _WIN32
#include <windows.h>
#endif
int main() {
#ifdef _WIN32
    // Переключаем консоль Windows на UTF-8
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    // Вводим радиус круга
    double radius;
    std::cout << "Введите радиус круга: ";
    std::cin >> radius;
    // Круг с pi по умолчанию
    std::cout << "Площадь круга = " << circleArea(radius) << "\n";
    // Круг с явно заданной точностью pi
    std::cout << "Площадь круга (pi = 3.14) = " << circleArea(radius, 3.14) << "\n";
    // Вводим стороны прямоугольника
    double width;
    double height;
    std::cout << "Введите стороны прямоугольника: ";
    std::cin >> width >> height;
    std::cout << "Площадь прямоугольника = " << rectangleArea(width, height) << "\n";
    // Вводим основание и высоту треугольника
    double base;
    double triangleHeight;
    std::cout << "Введите основание и высоту треугольника: ";
    std::cin >> base >> triangleHeight;
    std::cout << "Площадь треугольника = " << triangleArea(base, triangleHeight) << "\n";
    return 0;
}
