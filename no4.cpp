#include <iostream>
#include <cstdlib>
using namespace std;

int main (){
    system ("cls");
    int n, temp, sisa, hasil = 0, digit = 0;

    cout << "INPUT: ";
    cin >> n;

    temp = n;

    while (temp != 0) {
        digit++;
        temp /= 10;
    }

    temp = n;

    int arr[20], i = 0;
    while (temp != 0) {
        arr[i++] = temp % 10;
        temp /= 10;
    }

    for (int j = 0; j < i; j++) {
        int pangkat = 1;
        for (int k = 0; k < digit; k++) {
            pangkat *= arr[j];
        }
        hasil += pangkat;
    }

    if (hasil == n) {
        cout << "OUTPUT : Yes, " << n << " is an Armstrong number" << endl;
    } else {
        cout << "OUTPUT : No, " << n << " is not an Armstrong number" << endl;
    }

    for (int j = i - 1; j >= 0; j--) {
        for (int k = 0; k < digit; k++) {
            cout << arr[j];
            if (k != digit - 1) cout << " * ";
        }
        if (j != 0) cout << " + ";
    }

    cout << " = " << hasil << endl;


}