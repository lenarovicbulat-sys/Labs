#include <iostream>
#include "geometry.h"
#ifdef _WIN32
#include <windows.h>
#endif
int main() {
#ifdef _WIN32
SetConsoleCP(CP_UTF8);
SetConsoleOutputCP(CP_UTF8);
#endif
std::cout << "Площадь круга (r = 5) = " << circleArea(5) << "\n";
std::cout << "Площадь круга (r = 5, pi = 3.14) = " << circleArea(5, 3.14) << "\n";
std::cout << "Площадь прямоугольника (4 x 6) = " << rectangleArea(4, 6) << "\n";
std::cout << "Площадь треугольника (основание 3, высота 4) = " << triangleArea(3, 4) << "\n";
return 0;
}
