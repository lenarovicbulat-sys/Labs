#include <iostream>

using namespace std;

int main() {
long long n;
cout << "Введите число: ";
cin >> n;


long long temp = n;
if (temp < 0) temp = -temp;

 long long original = temp;
long long reversed = 0;    

   
    while (temp > 0) {
        int digit = temp % 10;        
        reversed = reversed * 10 + digit;  
        temp /= 10;                    
    }

 if (original == reversed) {
cout << n << " — палиндром" << endl;
    } else {
cout << n << " — не палиндром" << endl;
    }

    return 0;
}