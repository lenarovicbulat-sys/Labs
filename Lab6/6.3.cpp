#include <iostream>
#include <vector>
using Matrix = std::vector<std::vector<int>>;
Matrix transpose(const Matrix& m) {
int rows = m.size();
int cols = m[0].size();
Matrix result(cols, std::vector<int>(rows, 0));
for (int i = 0; i < rows; ++i) {
for (int j = 0; j < cols; ++j) {
result[j][i] = m[i][j];
}
}
return result;
}
int main() {
Matrix m = {
{1, 2, 3},
{4, 5, 6}
};
std::cout << "Исходная матрица:\n";
for (const auto& row : m) {
for (int x : row) std::cout << x << " ";
std::cout << "\n";
}
Matrix t = transpose(m);
std::cout << "\nТранспонированная матрица:\n";
for (const auto& row : t) {
for (int x : row) std::cout << x << " ";
std::cout << "\n";
}
return 0;
}