#include <iostream>
#include "math_utils.h"
#ifdef _WIN32
#include <windows.h>
#endif
int main() {
#ifdef _WIN32
SetConsoleCP(CP_UTF8);
SetConsoleOutputCP(CP_UTF8);
#endif
std::cout << "3 + 5 = " << add(3, 5) << "\n";
std::cout << "10 - 4 = " << subtract(10, 4) << "\n";
std::cout << "3 * 4 = " << multiply(3, 4) << "\n";
std::cout << "PI = " << PI << "\n";
std::cout << "E = " << E << "\n";
try {
std::cout << divide(10, 0) << "\n";
} catch (const std::exception& e) {
std::cout << "Ошибка: " << e.what() << "\n";
}
return 0;
}
