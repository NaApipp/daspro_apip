#include <iostream>
using namespace std;

int jumlah(int a, int b) {
    if (b == 0) return a;
    return jumlah(a + 1, b - 1);
}

int main() {
    int A, B;

    cout << "Masukan A: ";
    cin >> A;
    cout << "Masukan B: ";
    cin >> B;
    

    if (!cin || B < 0) {
        cout << "Input tidak valid" << endl;
        return 1;
    }
    cout << "Jumlah bilangan: " << jumlah(A, B) << endl;
    return 0;
}