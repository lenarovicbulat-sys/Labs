#include <algorithm>  // sort, unique, minmax_element
#include <iostream>   // ввод/вывод
#include <numeric>    // accumulate (сумма)
#include <random>     // генерация случайных чисел
#include <vector>     // динамический массив

int main() {
    int N;
    std::cout << "Введите N: ";
    std::cin >> N;
    // Инициализация генератора случайных чисел
    std::mt19937 rng(42);                            // фиксированное зерно для воспроизводимости
    std::uniform_int_distribution<int> dist(1, 50);  // диапазон [1; 50]

    // 1. Создаём список из N случайных чисел

    std::vector<int> numbers;
    numbers.reserve(N);  // резервируем память — оптимизация
    for (int i = 0; i < N; ++i) {
        numbers.push_back(dist(rng));  // добавляем случайное число
    }

    // Вывод исходного списка
    std::cout << "Исходный список: ";
    for (int x : numbers) std::cout << x << " ";
    std::cout << "\n\n";

    // 2. Находим сумму, среднее, минимум, максимум
    // std::accumulate — суммирует элементы от begin до end, начальное значение 0
    int total = std::accumulate(numbers.begin(), numbers.end(), 0);

    // Среднее — приводим к double, чтобы не потерять дробную часть
    double average = static_cast<double>(total) / numbers.size();

    // std::minmax_element возвращает пару итераторов {min, max} за один проход
    auto [min_it, max_it] = std::minmax_element(numbers.begin(), numbers.end());

    std::cout << "Сумма: " << total << "\n";
    std::cout << "Среднее: " << average << "\n";
    std::cout << "Минимум: " << *min_it << "\n";
    std::cout << "Максимум: " << *max_it << "\n\n";

    // 3. Сортировка списка по возрастанию
    std::sort(numbers.begin(), numbers.end());
    std::cout << "Отсортированный: ";
    for (int x : numbers) std::cout << x << " ";
    std::cout << "\n\n";

    // 4. Удаляем дубликаты, сохраняя порядок
    // Идиома erase-unique: сначала unique сдвигает уникальные в начало,
    // затем erase удаляет "хвост"
    numbers.erase(std::unique(numbers.begin(), numbers.end()), numbers.end());

    std::cout << "Без дубликатов: ";
    for (int x : numbers) std::cout << x << " ";
    std::cout << "\n";

    return 0;
}