#include <algorithm>  // std::max_element
#include <iostream>
#include <string>
#include <tuple>  // std::tuple
#include <vector>
int main() {
    // Тип "Студент" — кортеж из (имя, возраст, средний балл)
    using Student = std::tuple<std::string, int, double>;
    // Список студентов
    std::vector<Student> students = {
        {"Иван", 20, 4.5}, {"Мария", 22, 4.9}, {"Пётр", 19, 4.2}, {"Анна", 21, 4.8}};
    // std::max_element ищет максимум по итераторам
    // Лямбда сравнивает студентов по возрасту (индекс 1)
    auto oldest = std::max_element(
        students.begin(), students.end(),
        [](const Student& a, const Student& b) { return std::get<1>(a) < std::get<1>(b); });
    // Аналогично — по среднему баллу (индекс 2)
    auto best = std::max_element(
        students.begin(), students.end(),
        [](const Student& a, const Student& b) { return std::get<2>(a) < std::get<2>(b); });
    // Считаем средний возраст
    double sumAge = 0;
    for (const auto& s : students) {
        sumAge += std::get<1>(s);  // std::get<1> — возраст
    }
    double avgAge = sumAge / students.size();
    // Вывод результатов
    std::cout << "Самый старший: " << std::get<0>(*oldest) << " (" << std::get<1>(*oldest)
              << " лет)\n";
    std::cout << "Лучший балл: " << std::get<0>(*best) << " (" << std::get<2>(*best) << ")\n";
    std::cout << "Средний возраст: " << avgAge << "\n";
    return 0;
}