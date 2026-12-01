#include <cmath>
#include <iomanip>
#include <iostream>

using namespace std;

int main() {
    double a, b, c;

    cout << "Введите a: ";
    cin >> a;
    cout << "Введите b: ";
    cin >> b;
    cout << "Введите c: ";
    cin >> c;

    cout << fixed << setprecision(4);

    // Случай 1: a = 0 — уравнение линейное (или вырожденное)
    if (a == 0) {
        cout << "a = 0 -> уравнение не квадратное, а линейное: " << b << "x + " << c << " = 0"
             << endl;

        if (b != 0) {
            // bx + c = 0  ->  x = -c / b
            double x = -c / b;
            cout << "Один корень: x = " << x << endl;
        } else if (c == 0) {
            // 0 = 0 — верно при любом x
            cout << "Бесконечно много решений (0 = 0)" << endl;
        } else {
            // b = 0, c != 0  ->  c = 0 — противоречие
            cout << "Нет решений (" << c << " = 0 — неверно)" << endl;
        }
        return 0;
    }

    // Случай 2: a != 0 — квадратное уравнение
    double D = b * b - 4 * a * c;
    cout << "Дискриминант D = " << D << endl;

    if (D > 0) {
        double x1 = (-b + sqrt(D)) / (2 * a);
        double x2 = (-b - sqrt(D)) / (2 * a);
        cout << "Два корня: x1 = " << x1 << ", x2 = " << x2 << endl;
    } else if (D == 0) {
        double x = -b / (2 * a);
        cout << "Один корень: x = " << x << endl;
    } else {
        cout << "Нет действительных корней" << endl;
    }

    return 0;
}