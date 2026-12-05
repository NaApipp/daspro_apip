// latihan 41
#include <iostream>
using namespace std;

int main() {
    double total_belanja, diskon, potongan, total_bayar;

    cout << "Masukkan Total Belanja: Rp";
    cin >> total_belanja;

    if (total_belanja < 100000) {
        diskon = 0; // tidak diskon jika kurang dari 100 ribu
    } else if (total_belanja  < 500000) {
        diskon = 10; //diskon kurang dari 500ribu
    } else if (total_belanja < 1000000) {
        diskon = 20; //diskon kurang dari 1 juta 
    } else {
        diskon = 30; // diskon lebih dari 1 juta
    }

    potongan = total_belanja * diskon / 100;
    total_bayar = total_belanja - potongan;

    cout << "Diskon: " << diskon << "%" << endl;
    cout << "Potongan Harga: Rp" << potongan << endl;
    cout << "Total Pembayaran: Rp" << total_bayar << endl;

    return 0;
}