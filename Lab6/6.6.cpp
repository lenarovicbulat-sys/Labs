#include <iostream>
#include <vector>
#include <algorithm>
#include <functional>
bool isSorted(const std::vector<int>& v, bool reverse = false) {
if (v.size() < 2) return true;
if (reverse) {
return std::is_sorted(v.begin(), v.end(), std::greater<int>());
}
return std::is_sorted(v.begin(), v.end());
}
int main() {
std::cout << std::boolalpha;
std::cout << "[1,2,3,4,5] по возрастанию -> "
<< isSorted({1,2,3,4,5}) << "\n";
std::cout << "[5,4,3,2,1] по возрастанию -> "
<< isSorted({5,4,3,2,1}) << "\n";
std::cout << "[5,4,3,2,1] по убыванию    -> "
<< isSorted({5,4,3,2,1}, true) << "\n";
std::cout << "[1,3,2,4] по возрастанию   -> "
<< isSorted({1,3,2,4}) << "\n";
std::cout << "[] пустой список           -> "
<< isSorted({}) << "\n";
std::cout << "[42] один элемент          -> "
<< isSorted({42}) << "\n";
return 0;
}