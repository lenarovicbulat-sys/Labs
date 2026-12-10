#include <iostream>
long long factorial(int n) {
if (n <= 1) return 1;
return n * factorial(n - 1);
}
int main() {
int n;
std::cout << "Введите n (0..20): ";
std::cin >> n;
if (n < 0 || n > 20) {
std::cout << "Ошибка: n должно быть от 0 до 20\n";
return 1;
}
std::cout << n << "! = " << factorial(n) << "\n";
return 0;
}