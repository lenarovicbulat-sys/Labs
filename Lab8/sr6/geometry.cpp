#include "geometry.h"
#include <stdexcept>
double circleArea(double radius, double pi) {
if (radius < 0) {
throw std::invalid_argument("Радиус не может быть отрицательным");
}
return pi * radius * radius;
}
double rectangleArea(double width, double height) {
if (width < 0 || height < 0) {
throw std::invalid_argument("Стороны не могут быть отрицательными");
}
return width * height;
}
double triangleArea(double base, double height) {
if (base < 0 || height < 0) {
throw std::invalid_argument("Основание и высота не могут быть отрицательными");
}
return base * height / 2;
}
