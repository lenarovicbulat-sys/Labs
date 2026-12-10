#include <chrono>
#include <cmath>
#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif
// Количество повторов для замера времени
const int N = 1000000;
// Рекурсивное возведение в степень
long long powerRecursive(long long base, int exp) {
    // Базовый случай: любое число в нулевой степени равно единице
    if (exp == 0) {
        return 1;
    }
    // Рекурсивный шаг: уменьшаем показатель на единицу
    return base * powerRecursive(base, exp - 1);
}
// Итеративное возведение в степень
long long powerIterative(long long base, int exp) {
    long long result = 1;
    // Умножаем base ровно exp раз
    for (int i = 0; i < exp; ++i) {
        result *= base;
    }
    return result;
}
int main() {
#ifdef _WIN32
    // Переключаем консоль Windows на UTF-8
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    // Вводим основание и показатель степени
    long long baseInput;
    int expInput;
    std::cout << "Введите основание: ";
    std::cin >> baseInput;
    std::cout << "Введите показатель степени (0..20): ";
    std::cin >> expInput;
    if (expInput < 0 || expInput > 20) {
        std::cout << "Ошибка: показатель должен быть от 0 до 20\n";
        return 1;
    }
    // volatile не даёт оптимизатору вычислить степень один раз
    volatile long long base = baseInput;
    volatile int exp = expInput;
    // Накопительные суммы, чтобы циклы не были выброшены
    volatile long long sumRec = 0;
    volatile long long sumIter = 0;
    volatile long long sumPow = 0;
    // Замер рекурсивной версии
    auto startRec = std::chrono::steady_clock::now();
    for (int i = 0; i < N; ++i) {
        sumRec += powerRecursive(base, exp);
    }
    auto endRec = std::chrono::steady_clock::now();
    double timeRec = std::chrono::duration<double, std::milli>(endRec - startRec).count();
    // Замер итеративной версии
    auto startIter = std::chrono::steady_clock::now();
    for (int i = 0; i < N; ++i) {
        sumIter += powerIterative(base, exp);
    }
    auto endIter = std::chrono::steady_clock::now();
    double timeIter = std::chrono::duration<double, std::milli>(endIter - startIter).count();
    // Замер стандартной функции std::pow
    auto startPow = std::chrono::steady_clock::now();
    for (int i = 0; i < N; ++i) {
        sumPow += static_cast<long long>(std::pow(base, exp));
    }
    auto endPow = std::chrono::steady_clock::now();
    double timePow = std::chrono::duration<double, std::milli>(endPow - startPow).count();
    // Выводим время и контрольные суммы
    std::cout << "Рекурсивная: " << timeRec << " мс, сумма = " << sumRec << "\n";
    std::cout << "Итеративная: " << timeIter << " мс, сумма = " << sumIter << "\n";
    std::cout << "std::pow: " << timePow << " мс, сумма = " << sumPow << "\n";
    return 0;
}
