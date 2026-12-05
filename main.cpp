#include <iostream>
#include <cmath>
using namespace std;

const double PHI = 3.14159;

struct PersegiPanjang {
    double panjang, lebar, luas;
};
struct Lingkaran {
    double r, luas;
};
struct Kerucut {
    double r, t, volume;
};
struct Bola {
    double r, volume;
};

int main() {
    PersegiPanjang pp;
    Lingkaran l;
    Kerucut k;
    Bola b;

    // Persegi Panjang
    cout << "Persergi Panjang" << endl;
    cout << "Masukkan panjang: "; cin >> pp.panjang;
    cout << "Masukkan lebar: "; cin >> pp.lebar;
    pp.luas = pp.panjang * pp.lebar;

    // Lingkaran
    cout << "\nLingkaran" << endl;
    cout << "Jari-Jari: "; cin >> l.r;
    l.luas = 22.0 / 7 * l.r * l.r;

    // Kerucut
    cout << "\nKerucut" << endl;
    cout << "Jari-jari (r): "; cin >> k.r;
    cout << "Tinggi (t): "; cin >> k.t;
    k.volume = 1.0 / 3 * PHI * pow(k.r, 2) * k.t;

    // Bola
    cout << "\nBola" << endl;
    cout << "Jari-jari (r): "; cin >> b.r;
    b.volume = 4.0 / 3 * PHI * pow(b.r, 3);

    // Output 
    cout << "\n===========HASIL============" << endl;
    cout << "Luas Persegi Panjang: " << pp.luas << endl;
    cout << "Luas Lingkaran      : " << l.luas << endl;
    cout << "Volume Kerucut      : " << k.volume << endl;
    cout << "Volume Bola         : " << b.volume << endl;

    return 0;
}