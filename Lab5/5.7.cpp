#include <iostream>

using namespace std;

int main() {
    int n, m;

    //  1. Прямоугольник N × M 
cout << "Прямоугольник N x M" << endl;
cout << "Введите N (высота) и M (ширина): ";
cin >> n >> m;

for (int i = 0; i < n; ++i) {          // внешний цикл — строки
     for (int j = 0; j < m; ++j) {      // внутренний цикл — символы в строке
            cout << "* ";
     }
     cout << endl;                  // переход на новую строку      
}
    cout << endl;

    //2. Треугольник высотой N 
    cout << "Треугольник высотой " << n << endl;
    for (int i = 1; i <= n; ++i) {            // i — номер строки
        for (int j = 0; j < i; ++j) {        // в i-й строке i звёздочек
            cout << "* ";
        }
        cout << endl;
    }
    cout << endl;

   // 3. Ёлочка высотой N 
    cout << "Ёлочка высотой " << n << endl;
    for (int i = 1; i <= n; ++i) {
        // Сначала пробелы: (n - i) штук
        for (int j = 0; j < n - i; ++j) {
            cout << " ";
        }// Потом звёздочки: (2*i - 1) штук
        for (int j = 0; j < 2 * i - 1; ++j) {
            cout << "*";
        }
        cout << endl;
    }
    cout << endl; // 4. Ромб высотой N 
    cout << "Ромб высотой " << n << endl;
// Верхняя часть (включая среднюю строку)
    for (int i = 1; i <= n; ++i) {
     for (int j = 0; j < n - i; ++j) cout << " ";
        for (int j = 0; j < 2 * i - 1; ++j) cout << "*";
        cout << endl;
    } // Нижняя часть (без средней строки)
    for (int i = n - 1; i >= 1; --i) {
        for (int j = 0; j < n - i; ++j) cout << " ";
     for (int j = 0; j < 2 * i - 1; ++j) cout << "*";
        cout << endl;
    }

    return 0;
}