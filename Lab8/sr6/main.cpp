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
int choice;
while (true) {
std::cout << "\nМеню:\n";
std::cout << "1. Площадь круга\n";
std::cout << "2. Площадь прямоугольника\n";
std::cout << "3. Площадь треугольника\n";
std::cout << "0. Выход\n";
std::cout << "Выберите пункт: ";
std::cin >> choice;
if (choice == 0) {
break;
}
try {
switch (choice) {
case 1: {
double radius;
std::cout << "Введите радиус: ";
std::cin >> radius;
std::cout << "Результат: " << circleArea(radius) << "\n";
break;
}
case 2: {
double width, height;
std::cout << "Введите стороны: ";
std::cin >> width >> height;
std::cout << "Результат: " << rectangleArea(width, height) << "\n";
break;
}
case 3: {
double base, height;
std::cout << "Введите основание и высоту: ";
std::cin >> base >> height;
std::cout << "Результат: " << triangleArea(base, height) << "\n";
break;
}
default:
std::cout << "Неверный пункт меню\n";
break;
}
} catch (const std::exception& e) {
std::cout << "Ошибка: " << e.what() << "\n";
}
}
return 0;
}
