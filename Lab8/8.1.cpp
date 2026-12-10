#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif
// Функция проверки простоты числа
bool isPrime(int n) {
    if (n < 2) return false;            // 0 и 1 не простые
    for (int i = 2; i * i <= n; ++i) {  // делители ищем до корня из n
        if (n % i == 0) return false;   // найден делитель
    }
    return true;  // делителей нет
}
int main() {
#ifdef _WIN32
    // Переключаем консоль Windows на UTF-8
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    int n;
    std::cout << "Введите число: ";
    std::cin >> n;
    if (isPrime(n)) {  // вызов функции
        std::cout << n << " - простое число\n";
    } else {
        std::cout << n << " - не простое число\n";
    }
    return 0;
}