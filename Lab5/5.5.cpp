#include <iostream>

using namespace std;

int main() {
    long long n;
    cout << "Введите число: ";
    cin >> n;
    long long temp = n;  // Работаем с модулем числа (чтобы отрицательные тоже обрабатывались)
    if (temp < 0) temp = -temp;
    int count = 0;           // количество цифр
    long long sum = 0;       // сумма цифр
    long long product = 1;   // произведение цифр
    long long reversed = 0;  // перевёрнутое число
                             // Если число = 0, то одна цифра
    if (temp == 0) {
        count = 1;
        sum = 0;
        product = 0;
        reversed = 0;
    } else {  // Пока есть цифры — извлекаем последнюю через % 10
        while (temp > 0) {
            int digit = temp % 10;             // последняя цифра
            count++;                           // увеличиваем счётчик цифр
            sum += digit;                      // прибавляем к сумме
            product *= digit;                  // умножаем на произведение
            reversed = reversed * 10 + digit;  // "приписываем" цифру к перевёрнутому числу
            temp /= 10;                        // отбрасываем последнюю цифру
        }
    }
    // Выводим результаты
    cout << "Количество цифр: " << count << endl;
    cout << "Сумма цифр: " << sum << endl;
    cout << "Произведение цифр: " << product << endl;
    cout << "Перевёрнутое число: " << reversed << endl;

    return 0;
}