#include <iostream>
using namespace std;

int main() {
    int n = 5;

    // Pola 1: segitiga rata kiri
    cout << "Pola 1: segitiga rata kiri" << endl;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) cout << "*";
        cout << endl;
    }

    cout << endl;

    // Pola 2: segitiga rata kanan
    cout << "Pola 2: segitiga rata kanan" << endl;
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) cout << " ";
        for (int j = 1; j <= i; j++) cout << "*";
        cout << endl;
    }

    cout << endl;

    // Pola 1: segitiga piramida
    cout << "Pola 3: segitiga piramida " << endl;
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) cout << " ";
        for (int j = 1; j <= 2 * i - 1; j++) cout << "*";
        cout << endl;

    }



    return 0;
}