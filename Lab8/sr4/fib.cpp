#include <iostream>
#include <unordered_map>
#ifdef _WIN32
#include <windows.h>
#endif
// Фибоначчи с мемоизацией: результаты сохраняются в кэш
long long fibMemo(int n, std::unordered_map<int, long long>& cache) {
    // Базовые случаи
    if (n <= 1) {
        return n;
    }
    // Проверяем, есть ли число уже в кэше
    auto found = cache.find(n);
    if (found != cache.end()) {
        return found->second;
    }
    // Считаем и запоминаем результат
    long long value = fibMemo(n - 1, cache) + fibMemo(n - 2, cache);
    cache[n] = value;
    return value;
}
// Обычная рекурсия без кэша — для сравнения
long long fibSlow(int n) {
    // Базовые случаи
    if (n <= 1) {
        return n;
    }
    // Рекурсивный шаг
    return fibSlow(n - 1) + fibSlow(n - 2);
}
int main() {
#ifdef _WIN32
    // Переключаем консоль Windows на UTF-8
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    // Вводим n для версии с кэшем
    int n;
    std::cout << "Введите n для fib с кэшем (0..90): ";
    std::cin >> n;
    if (n < 0 || n > 90) {
        std::cout << "Ошибка: n должно быть от 0 до 90\n";
        return 1;
    }
    // Вводим k для версии без кэша
    int k;
    std::cout << "Введите k для fib без кэша (0..30): ";
    std::cin >> k;
    if (k < 0 || k > 30) {
        std::cout << "Ошибка: k должно быть от 0 до 30\n";
        return 1;
    }
    // Кэш для мемоизации
    std::unordered_map<int, long long> cache;
    // Выводим результаты обеих версий
    std::cout << "fib(" << n << ") с кэшем = " << fibMemo(n, cache) << "\n";
    std::cout << "fib(" << k << ") без кэша = " << fibSlow(k) << "\n";
    return 0;
}
