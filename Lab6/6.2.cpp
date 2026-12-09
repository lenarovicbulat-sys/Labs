#include <iostream>
#include <unordered_set>  // хеш-таблица для быстрого поиска
#include <vector>

// Функция поиска дубликатов
// unordered_set даёт среднюю сложность O(1) на проверку наличия элемента
std::vector<int> findDuplicates(const std::vector<int>& lst) {
    std::unordered_set<int> seen;        // уже встречавшиеся числа
    std::unordered_set<int> duplicates;  // числа, встретившиеся более одного раза

    for (int x : lst) {
        if (seen.count(x)) {
            // если уже видели — добавляем в дубликаты
            duplicates.insert(x);
        } else {
            // иначе — запоминаем
            seen.insert(x);
        }
    }

    // Преобразуем set обратно в vector для возврата
    return std::vector<int>(duplicates.begin(), duplicates.end());
}

int main() {
    std::vector<int> data = {1, 2, 3, 2, 4, 5, 1, 6, 7, 5, 8};

    std::cout << "Исходный список: ";
    for (int x : data) std::cout << x << " ";
    std::cout << "\n";

    auto dups = findDuplicates(data);

    std::cout << "Дубликаты: ";
    for (int x : dups) std::cout << x << " ";
    std::cout << "\n";

    return 0;
}