#include <iostream>
// Рекурсивный факториал (long long - как советует методичка)
long long factorial(int n) {
  if (n <= 1)
    return 1;                  // базовый случай
  return n * factorial(n - 1); // рекурсивный шаг
}
int main() {
  int n;
  std::cout << "Введите n (0..20): ";
  std::cin >> n;
  if (n < 0 || n > 20) { // после 20! переполнение long long
    std::cout << "Ошибка: n должно быть от 0 до 20\n";
    return 1;
  }
  std::cout << n << "! = " << factorial(n) << "\n";
  return 0;
}