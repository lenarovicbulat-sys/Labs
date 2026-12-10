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
    // Кэш для мемоизации
    std::unordered_map<int, long long> cache;
    // Выводим первые одиннадцать чисел
    std::cout << "fib(0..10): ";
    for (int i = 0; i <= 10; ++i) {
        std::cout << fibMemo(i, cache);
        if (i < 10) {
            std::cout << " ";
        }
    }
    std::cout << "\n";
    // Большое число с кэшем считается быстро
    std::cout << "fib(50) с кэшем = " << fibMemo(50, cache) << "\n";
    // Без кэша даже fib(30) считается заметно дольше
    std::cout << "fib(30) без кэша = " << fibSlow(30) << "\n";
    return 0;
}
