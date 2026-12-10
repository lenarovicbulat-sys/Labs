#include "geometry.h"

#include <stdexcept>
// Площадь круга с проверкой радиуса
double circleArea(double radius, double pi) {
    // Отрицательный радиус недопустим
    if (radius < 0) {
        throw std::invalid_argument("Радиус не может быть отрицательным");
    }
    return pi * radius * radius;
}
// Площадь прямоугольника с проверкой сторон
double rectangleArea(double width, double height) {
    // Отрицательные стороны недопустимы
    if (width < 0 || height < 0) {
        throw std::invalid_argument("Стороны не могут быть отрицательными");
    }
    return width * height;
}
// Площадь треугольника с проверкой основания и высоты
double triangleArea(double base, double height) {
    // Отрицательные размеры недопустимы
    if (base < 0 || height < 0) {
        throw std::invalid_argument("Основание и высота не могут быть отрицательными");
    }
    return base * height / 2;
}
