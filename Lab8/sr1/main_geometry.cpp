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
    // Круг с pi по умолчанию
    std::cout << "Площадь круга (r = 5) = " << circleArea(5) << "\n";
    // Круг с явно заданной точностью pi
    std::cout << "Площадь круга (r = 5, pi = 3.14) = " << circleArea(5, 3.14) << "\n";
    // Прямоугольник
    std::cout << "Площадь прямоугольника (4 x 6) = " << rectangleArea(4, 6) << "\n";
    // Треугольник
    std::cout << "Площадь треугольника (основание 3, высота 4) = " << triangleArea(3, 4) << "\n";
    return 0;
}
