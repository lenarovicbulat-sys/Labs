#include "geometry.h"
// Площадь круга по радиусу и числу pi
double circleArea(double radius, double pi) { return pi * radius * radius; }
// Площадь прямоугольника по двум сторонам
double rectangleArea(double width, double height) { return width * height; }
// Площадь треугольника по основанию и высоте
double triangleArea(double base, double height) { return base * height / 2; }
