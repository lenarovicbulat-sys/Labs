#include <iostream>

using namespace std;

int main() {
    long long n;
    cout << "Введите число: ";
    cin >> n;

    // Работаем с модулем (знак минус не влияет на палиндромность цифр)
    long long temp = n;
    if (temp < 0) temp = -temp;

    long long original = temp;  // сохраняем исходное число
    long long reversed = 0;     // сюда будем собирать перевёрнутое число

    while (temp > 0) {
        int digit = temp % 10;             // последняя цифра
        reversed = reversed * 10 + digit;  // "приписываем" её
        temp /= 10;                        // отбрасываем последнюю цифру
    }

    if (original == reversed) {  // Сравниваем исходное и перевёрнутое
        cout << n << " — палиндром" << endl;
    } else {
        cout << n << " — не палиндром" << endl;
    }

    return 0;
}