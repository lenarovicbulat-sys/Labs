#include "math_utils.h"

#include <stdexcept>
// Сложение двух чисел
double add(double a, double b) { return a + b; }
// Вычитание второго числа из первого
double subtract(double a, double b) { return a - b; }
// Умножение двух чисел
double multiply(double a, double b) { return a * b; }
// Деление с проверкой делителя
double divide(double a, double b) {
    // Нулевой делитель недопустим
    if (b == 0) {
        // Сообщаем об ошибке через исключение
        throw std::invalid_argument("Деление на ноль");
    }
    return a / b;
}
