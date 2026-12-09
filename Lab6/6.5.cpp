#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
int main() {
std::set<int> a = {1, 2, 3, 4, 5};
std::set<int> b = {4, 5, 6, 7, 8};
std::vector<int> result;
std::set_union(a.begin(), a.end(), b.begin(), b.end(),
std::back_inserter(result));
std::cout << "Объединение:   ";
for (int x : result) std::cout << x << " ";
std::cout << "\n";
result.clear();
std::set_intersection(a.begin(), a.end(), b.begin(), b.end(),
std::back_inserter(result));
std::cout << "Пересечение:   ";
for (int x : result) std::cout << x << " ";
std::cout << "\n";
result.clear();
std::set_difference(a.begin(), a.end(), b.begin(), b.end(),
std::back_inserter(result));
std::cout << "Разность (a-b): ";
for (int x : result) std::cout << x << " ";
std::cout << "\n";
return 0;
}