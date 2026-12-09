#include <iostream>
#include <vector>

// Тип матрицы — вектор векторов int
using Matrix = std::vector<std::vector<int>>;

// Функция транспонирования
Matrix transpose(const Matrix& m) {
    int rows = m.size();    // количество строк
    int cols = m[0].size(); // количество столбцов

    // Создаём результирующую матрицу размером cols x rows, заполненную нулями
    Matrix result(cols, std::vector<int>(rows, 0));

    // Проходим по всем элементам и меняем индексы местами: [i][j] -> [j][i]
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            result[j][i] = m[i][j];
        }
    }
    return result;
}

int main() {
    // Исходная матрица 2x3
    Matrix m = {
        {1, 2, 3},
        {4, 5, 6}
    };

    std::cout << "Исходная матрица:\n";
    for (const auto& row : m) {
        for (int x : row) std::cout << x << " ";
        std::cout << "\n";
    }

    // Транспонирование
    Matrix t = transpose(m);

    std::cout << "\nТранспонированная матрица:\n";
    for (const auto& row : t) {
        for (int x : row) std::cout << x << " ";
        std::cout << "\n";
    }

    return 0;
}