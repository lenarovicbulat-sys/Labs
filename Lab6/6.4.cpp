#include <iostream>
#include <vector>
#include <tuple>
#include <string>
#include <algorithm>
int main() {
using Student = std::tuple<std::string, int, double>;
std::vector<Student> students = {
{"Иван",  20, 4.5},
{"Мария", 22, 4.9},
{"Пётр",  19, 4.2},
{"Анна",  21, 4.8}
};
auto oldest = std::max_element(students.begin(), students.end(),
[](const Student& a, const Student& b) {
return std::get<1>(a) < std::get<1>(b);
});
auto best = std::max_element(students.begin(), students.end(),
[](const Student& a, const Student& b) {
return std::get<2>(a) < std::get<2>(b);
});
double sumAge = 0;
for (const auto& s : students) {
sumAge += std::get<1>(s);
}
double avgAge = sumAge / students.size();
std::cout << "Самый старший: " << std::get<0>(*oldest)
<< " (" << std::get<1>(*oldest) << " лет)\n";
std::cout << "Лучший балл: " << std::get<0>(*best)
<< " (" << std::get<2>(*best) << ")\n";
std::cout << "Средний возраст: " << avgAge << "\n";
return 0;
}