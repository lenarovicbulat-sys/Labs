#include <iostream>
#include <vector>
#include <unordered_set>
std::vector<int> findDuplicates(const std::vector<int>& lst) {
std::unordered_set<int> seen;
std::unordered_set<int> duplicates;
for (int x : lst) {
if (seen.count(x)) {
duplicates.insert(x);
} else {
seen.insert(x);
}
}
return std::vector<int>(duplicates.begin(), duplicates.end());
}
int main() {
std::vector<int> data = {1, 2, 3, 2, 4, 5, 1, 6, 7, 5, 8};
std::cout << "Исходный список: ";
for (int x : data) std::cout << x << " ";
std::cout << "\n";
auto dups = findDuplicates(data);
std::cout << "Дубликаты: ";
for (int x : dups) std::cout << x