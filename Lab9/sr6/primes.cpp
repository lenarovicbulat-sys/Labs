#include <iostream>
#include <vector>

#ifdef _WIN32
#include <windows.h>
#endif

// Проверяет, есть ли у числа делитель среди уже найденных простых чисел
bool isPrime(int number, const std::vector<int>& primes) {
    for (int prime : primes) {
        if (prime * prime > number) {
            break;
        }
        if (number % prime == 0) {
            return false;
        }
    }
    return true;
}

// Считает первые count простых чисел
std::vector<int> firstPrimes(int count) {
    std::vector<int> primes;
    int candidate = 2;
    while (static_cast<int>(primes.size()) < count) {
        if (isPrime(candidate, primes)) {
            primes.push_back(candidate);
        }
        ++candidate;
    }
    return primes;
}

int main() {
#ifdef _WIN32
    // Переключаем консоль Windows на UTF-8
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    int count = 0;
    std::cout << "Введите количество простых чисел (1..1000): ";
    if (!(std::cin >> count) || count < 1 || count > 1000) {
        std::cout << "Ошибка: количество должно быть от 1 до 1000\n";
        return 1;
    }
    std::vector<int> primes = firstPrimes(count);
    std::cout << "Первые " << count << " простых чисел:";
    for (int prime : primes) {
        std::cout << " " << prime;
    }
    std::cout << "\n";
    return 0;
}
