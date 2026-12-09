#include <iostream>
#include <vector>
#include <algorithm>
#include <random>
#include <numeric>
#include <set> 
int main (){
std::mt19937 rng(42);
std::uniform_int_distribution<int> dist(1, 50);
int N;
std::cout << "Введите N: ";
std::cin >> N;
std::vector<int> numbers;
numbers.reserve(N);
for (int i = 0; i < N; ++i) {
    numbers.push_back(dist(rng));
}

std::cout << "Исходный список: ";
for (int x : numbers) std::cout << x << " ";
std::cout << "\n\n";

int total = std::accumulate(numbers.begin(), numbers.end(), 0);

double average = static_cast<double>(total) / numbers.size();

auto [min_it, max_it] = std::minmax_element(numbers.begin(), numbers.end());

std::cout << "Сумма: " << total << "\n";
std::cout << "Среднее: " << average << "\n";
std::cout << "Минимум: " << *min_it << "\n";
std::cout << "Максимум: " << *max_it << "\n";

std::sort(numbers.begin(), numbers.end());
std::cout << "Отсортированный: ";
for (int x :  numbers) std::cout << x << " ";
std::cout << "\n\n";
numbers.erase(std::unique(numbers.begin(), numbers.end()), numbers.end());
std::cout << "Без дубликатов: ";
for (int x : numbers) std::cout << x << " ";
std::cout << "\n"; return 0;

}