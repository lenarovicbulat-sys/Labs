#include <iomanip>  // std::setw, std::setprecision, std::fixed, std::left
#include <iostream>
#include <string>
#include <tuple>
#include <vector>
int main() {
    // Тип строки таблицы — кортеж (имя, возраст, балл)
    using Row = std::tuple<std::string, int, double>;
    std::vector<Row> data = {
        {"Иван", 25, 4.50}, {"Мария", 22, 4.85}, {"Пётр", 30, 4.20}, {"Анна", 20, 4.95}};
    // Заголовок таблицы
    // std::left — выравнивание по левому краю
    // std::setw(10) — ширина поля 10 символов
    std::cout << std::left << std::setw(10) << "Имя" << std::setw(10) << "Возраст" << std::setw(10)
              << "Балл" << "\n";
    // Разделитель
    std::cout << std::string(40, '-') << "\n";
    // Тело таблицы + подсчёт суммы баллов
    double sum = 0;
    for (const auto& [name, age, score] : data) {
        // Структурное связывание (C++17) — удобно распаковывать кортеж
        std::cout << std::setw(10) << name << std::setw(10) << age << std::fixed
                  << std::setprecision(2)  // 2 знака после запятой
                  << std::setw(10) << score << "\n";
        sum += score;
    }
    // Нижний разделитель
    std::cout << std::string(40, '-') << "\n";
    // Итоговая строка со средним баллом
    std::cout << std::setw(20) << "Средний балл" << std::fixed << std::setprecision(2)
              << sum / data.size() << "\n";
    return 0;
}