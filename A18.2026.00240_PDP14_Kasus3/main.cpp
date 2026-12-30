// Kasus 3: Pangkat & Fibonacci rekursif, serta versi iteratif
// Nama: Nabil Arif Triyanto | NIM: A18.2026.00240 | Kelas: N201701
#include <iostream>
using namespace std;

long long pangkatRekursif(int a, int n) {
    if (n == 0) return 1;            // basis: a^0 = 1
    return a * pangkatRekursif(a, n - 1);    // rekurens
}

int fibonacciRekursif(int n) {
    if (n <= 1) return n;                          // basis: F0 = 0, F1 = 1
    return fibonacciRekursif(n - 1) + fibonacciRekursif(n - 2);    // rekurens
}

int jumlahIteratif(int a, int b) {
    for (int i = 1; i <= b; i++) {
        a = a + 1;                  // tambah 1 sebanyak b kali
    }
    return a;
}

int kurangIteratif(int a, int b) {
    for (int i = 1; i <= b; i++) {
        a = a - 1;                  // kurangi 1 sebanyak b kali
    }
    return a;
}

long long pangkatIteratif(int a, int n) {
    long long hasil = 1;
    for (int i = 1; i <= n; i++) {
        hasil = hasil * a;
    }
    return hasil;
}

void fibonacciIteratif(int n) {
    int a = 0, b = 1;
    for (int i = 0; i < n; i++) {
        cout << a << " ";
        int berikut = a + b;
        a = b;
        b = berikut;
    }
}

int main() {
    int pilih, A, B, n;

    cout << "1. Pangkat (rekursif)\n2. Fibonacci (rekursif)\n";
    cout << "3. Penjumlahan (iteratif)\n4. Pengurangan (iteratif)\n";
    cout << "5. Pangkat (iteratif)\n6. Fibonacci (iteratif)\n";
    cout << "Pilih menu (1-6): ";
    cin >> pilih;
    if (!cin || pilih < 1 || pilih > 6) {
        cout << "Input tidak valid" << endl;
        return 1;
    }

    if (pilih == 2 || pilih == 6) {
        cout << "Masukkan banyak suku (0-40): ";
        cin >> n;
        if (!cin || n < 0 || n > 40) {
            cout << "Input tidak valid" << endl;
            return 1;
        }
        cout << "Deret Fibonacci: ";
        if (pilih == 2) {
            for (int i = 0; i < n; i++) {
                cout << fibonacciRekursif(i) << " ";
            }
        } else {
            fibonacciIteratif(n);
        }
        cout << endl;
    } else {
        cout << "Masukkan A: ";
        cin >> A;
        cout << "Masukkan B (>= 0): ";
        cin >> B;
        if (!cin || B < 0) {
            cout << "Input tidak valid" << endl;
            return 1;
        }
        if (pilih == 1) cout << "Hasil pangkat: " << pangkatRekursif(A, B) << endl;
        if (pilih == 3) cout << "Jumlah bilangan: " << jumlahIteratif(A, B) << endl;
        if (pilih == 4) cout << "Hasil pengurangan: " << kurangIteratif(A, B) << endl;
        if (pilih == 5) cout << "Hasil pangkat: " << pangkatIteratif(A, B) << endl;
    }
    return 0;
}