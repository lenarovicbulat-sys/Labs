#include <iostream>
#include <iomanip>
#include <vector>
#include <tuple>
#include <string>
int main() {
using Row = std::tuple<std::string, int, double>;
std::vector<Row> data = {
{"Иван",  25, 4.50},
{"Мария", 22, 4.85},
{"Пётр",  30, 4.20},
{"Анна",  20, 4.95}
};
std::cout << std::left
<< std::setw(10) << "Имя"
<< std::setw(10) << "Возраст"
<< std::setw(10) << "Балл" << "\n";
std::cout << std::string(40, '-') << "\n";
double sum = 0;
for (const auto& [name, age, score] : data) {
std::cout << std::setw(10) << name
<< std::setw(10) << age
<< std::fixed << std::setprecision(2)
<< std::setw(10) << score << "\n";
sum += score;
}
std::cout << std::string(40, '-') << "\n";
std::cout << std::setw(20) << "Средний балл"
<< std::fixed << std::setprecision(2)
<< sum / data.size() << "\n";
return 0;
}