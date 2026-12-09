#include <algorithm>   // std::is_sorted
#include <functional>  // std::greater
#include <iostream>
#include <vector>
// Функция проверки отсортированности
// reverse = false → проверяем по возрастанию
// reverse = true  → проверяем по убыванию
bool isSorted(const std::vector<int>& v, bool reverse = false) {
    // Пустой список или список из одного элемента считается отсортированным
    if (v.size() < 2) return true;
    if (reverse) {
        // std::is_sorted с компаратором std::greater — проверяет убывание
        return std::is_sorted(v.begin(), v.end(), std::greater<int>());
    }
    // Обычная проверка по возрастанию
    return std::is_sorted(v.begin(), v.end());
}
int main() {
    // Тестовые случаи
    std::cout << std::boolalpha;  // вывод bool как "true"/"false"
    std::cout << "[1,2,3,4,5] по возрастанию -> " << isSorted({1, 2, 3, 4, 5}) << "\n";  // true
    std::cout << "[5,4,3,2,1] по возрастанию -> " << isSorted({5, 4, 3, 2, 1}) << "\n";  // false
    std::cout << "[5,4,3,2,1] по убыванию    -> " << isSorted({5, 4, 3, 2, 1}, true)
              << "\n";                                                                // true
    std::cout << "[1,3,2,4] по возрастанию   -> " << isSorted({1, 3, 2, 4}) << "\n";  // false
    std::cout << "[] пустой список           -> " << isSorted({}) << "\n";            // true
    std::cout << "[42] один элемент          -> " << isSorted({42}) << "\n";          // true
    return 0;
}