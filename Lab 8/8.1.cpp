#include <iostream>
bool isPrime(int n) {
if (n < 2) return false;
for (int i = 2; i * i <= n; ++i) {
if (n % i == 0) return false;
}
return true;
}
int main() {
int n;
std::cout << "Введите число: ";
std::cin >> n;
if (isPrime(n)) {
std::cout << n << " - простое число\n";
} else {
std::cout << n << " - не простое число\n";
}
return 0;
}