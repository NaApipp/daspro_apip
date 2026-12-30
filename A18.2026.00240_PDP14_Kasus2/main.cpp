#include <iostream>
using namespace std;

int kurang(int a, int b) {
    if (b == 0) return a;
    return kurang(a - 1, b - 1);
}

int main() {
    int A, B;
    cout << "Masukkan A: ";
    cin >> A;
    cout << "Masukkan B: ";
    cin >> B;

    if (!cin || B < 0) {
        cout << "Input tidak valid" << endl;
        return 1;
    }
    cout << "Hasil Pengurangan: " << kurang(A, B) << endl;
    return 0;
}