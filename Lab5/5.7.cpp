#include <iostream>

using namespace std;

int main() {
    int n, m;

    
cout << "Прямоугольник N x M" << endl;
cout << "Введите N (высота) и M (ширина): ";
cin >> n >> m;

for (int i = 0; i < n; ++i) {          
     for (int j = 0; j < m; ++j) {      
            cout << "* ";
     }
     cout << endl;                        
}
    cout << endl;

    
    cout << "Треугольник высотой " << n << endl;
    for (int i = 1; i <= n; ++i) {          
        for (int j = 0; j < i; ++j) {       
            cout << "* ";
        }
        cout << endl;
    }
    cout << endl;

   
    cout << "Ёлочка высотой " << n << endl;
    for (int i = 1; i <= n; ++i) {
       
        for (int j = 0; j < n - i; ++j) {
            cout << " ";
        }
        for (int j = 0; j < 2 * i - 1; ++j) {
            cout << "*";
        }
        cout << endl;
    }
    cout << endl;
    cout << "Ромб высотой " << n << endl;

    for (int i = 1; i <= n; ++i) {
     for (int j = 0; j < n - i; ++j) cout << " ";
        for (int j = 0; j < 2 * i - 1; ++j) cout << "*";
        cout << endl;
    }
    for (int i = n - 1; i >= 1; --i) {
        for (int j = 0; j < n - i; ++j) cout << " ";
     for (int j = 0; j < 2 * i - 1; ++j) cout << "*";
        cout << endl;
    }

    return 0;
}