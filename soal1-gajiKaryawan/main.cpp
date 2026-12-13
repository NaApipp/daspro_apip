#include <iostream>
#include <iomanip>
using namespace std;

// Hitung Tunjangan (20% dari Gaji Pokok)
double hitungTunjangan(double gajiPokok) {
    return 0.2 * gajiPokok;
}

// Hitung pajak (5% dari Gaji Pokok)
double hitungPajak(double gajiPokok) {
    return 0.05 * gajiPokok;
}

// Hitung Gaji Bersih
double hitungGajiBersih(double gajiPokok, double tunjangan, double pajak, double pinjaman) {
    return gajiPokok + tunjangan - pajak - pinjaman;
}

int main() {
    double gajiPokok, pinjaman;

    cout << "Masukkan Gaji Pokok: ";
    cin >> gajiPokok;
    cout << "Masukkan Pinjaman: ";
    cin >> pinjaman;

    double tunjangan = hitungTunjangan(gajiPokok);
    double pajak = hitungPajak(gajiPokok);
    double gajiBersih = hitungGajiBersih(gajiPokok, tunjangan, pajak, pinjaman);

    cout << fixed << setprecision(2); 
    cout << "\n--- Gaji Pokok ---" << endl;
    cout << "Gaji Pokok: Rp " << gajiPokok << endl;
    cout << "Tunjangan (20%): Rp " << tunjangan << endl;
    cout << "Pajak (5%): Rp " << pajak << endl;
    cout << "Potongan Pinjaman: Rp " << pinjaman << endl;
    cout << "Gaji Bersih: Rp " << gajiBersih << endl;

    return 0;
}