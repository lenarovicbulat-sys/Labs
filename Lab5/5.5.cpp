#include <iostream>

using namespace std;

int main() {
long long n;
cout << "Введите число: ";
cin >> n;
long long temp = n;
if (temp < 0) temp = -temp;
int count = 0;          
long long sum = 0;       
long long product = 1;   
long long reversed = 0;  
if (temp == 0) {
        count = 1;
        sum = 0;
        product = 0;
        reversed = 0;
} else {
        while (temp > 0) {
            int digit = temp % 10;   
            count++;                
            sum += digit;            
            product *= digit;        
            reversed = reversed * 10 + digit;  
            temp /= 10;             
        }
    }

    cout << "Количество цифр: " << count << endl;
    cout << "Сумма цифр: " << sum << endl;
    cout << "Произведение цифр: " << product << endl;
    cout << "Перевёрнутое число: " << reversed << endl;

    return 0;
}