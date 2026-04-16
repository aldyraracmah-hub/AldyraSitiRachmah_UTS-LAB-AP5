#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    system ("cls");
    int a, b, c, n, total;

    cout << "INPUT: ";
    cin >> n;

a = 0;
b = 1;
    if ( n == 0 ) {
        cout << "Hasil : 0";
    }
    else if ( n == 1) {
        cout << "Hasil : 1";
    }
    else {
        for (int i = 2; i <= n; i++){
            c = a + b;
            a = b;
            b = c;
        }
    }
cout << "OUTPUT : " << b;
}