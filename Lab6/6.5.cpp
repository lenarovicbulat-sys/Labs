#include <algorithm>  // set_union, set_intersection, set_difference
#include <iostream>
#include <set>  // std::set — автоматически сортирует и убирает дубликаты
#include <vector>
int main() {
    // std::set хранит элементы в отсортированном виде —
    // это требование для работы алгоритмов set_*
    std::set<int> a = {1, 2, 3, 4, 5};
    std::set<int> b = {4, 5, 6, 7, 8};
    std::vector<int> result;
    // --- Объединение: все элементы из a и b без дубликатов ---
    std::set_union(a.begin(), a.end(), b.begin(), b.end(), std::back_inserter(result));
    std::cout << "Объединение:   ";
    for (int x : result) std::cout << x << " ";
    std::cout << "\n";
    result.clear();  // очищаем перед следующей операцией
    // --- Пересечение: общие элементы ---
    std::set_intersection(a.begin(), a.end(), b.begin(), b.end(), std::back_inserter(result));
    std::cout << "Пересечение:   ";
    for (int x : result) std::cout << x << " ";
    std::cout << "\n";
    result.clear();
    // --- Разность: элементы a, которых нет в b ---
    std::set_difference(a.begin(), a.end(), b.begin(), b.end(), std::back_inserter(result));
    std::cout << "Разность (a-b): ";
    for (int x : result) std::cout << x << " ";
    std::cout << "\n";
    return 0;
}