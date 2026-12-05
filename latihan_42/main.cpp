#include <iostream>
using namespace std;

int main() {
    int jenis, lama, tarif_dasar, tarif_tambahan, biaya;

    cout << " Pilih Jenis Kendaraan  ( 1. Mobil, 2. Motor ) : ";
    cin >> jenis;

    // Validasi Pilihan Jenis Kendaraan
    if (jenis != 1 && jenis != 2) {
        cout << "Pilihan jenis kendaraan tidak valid." << endl;
        return 1; // Keluar dari program dengan kode kesalahan
    }

    cout << "Lama Parkir (jam): ";
    cin >> lama;

    if (jenis == 1) {
        // Jenis Mobil
        tarif_dasar = 5000; 
        tarif_tambahan = 2000;
    } else {
        // Jenis Motor
        tarif_dasar = 3000;
        tarif_tambahan = 1000;
    }

    if (lama <= 2) {
        biaya = tarif_dasar;
    } else {
        biaya = tarif_dasar + (lama - 2 ) * tarif_tambahan;
    }

    cout << "Jenis Kenaraan : " << (jenis == 1 ? "Mobil" : "Motor") << endl;
    cout << "Lama Parkir : " << lama << " jam" << endl;
    cout << "Biaya Parkir : Rp" << biaya << endl;

    return 0;
}