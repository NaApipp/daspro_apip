#include <iostream>
#include <string>
using namespace std;

int main() {
    int pilihan, jumlah;
    long long harga, subtotal, total;
    long long diskon = 0;
    string bonus = "-";

    cout << "=== TOKO BABA SLAMET - GREAT SALE ===" << endl;
    cout << "1. Kertas A4 80 Gram PAPER (Rp. 55.000)" << endl;
    cout << "2. Tinta warna printer merk inkq (Rp. 125.000)" << endl;
    cout << "3. Flashdisk sundrive 64Gb (Rp. 180.000)" << endl;
    cout << "Pilih Produk (1-3): ";
    cin >> pilihan;
    cout << "Jumlah Barang: ";
    cin >> jumlah;

    // Kertas A4 
    if (pilihan == 1) {
        harga  = 55000;
        subtotal = harga * jumlah;
        if (jumlah > 15 )    {
            diskon = subtotal * 20 / 100;
            bonus = "Free Boba Milk Tea";
        } else if (jumlah >= 11) {
            diskon = subtotal * 15 / 100;
        } else if (jumlah >= 6) {
            diskon = subtotal * 10 / 100;
        } else if (jumlah >= 3) {
            diskon = subtotal * 5 / 100;
        }

        // TINTA
    } else if (pilihan == 2) {
        harga  = 125000;
        subtotal = harga * jumlah;
        if (jumlah > 10 )    {
            diskon = subtotal * (20 / 100) + 2000;
            bonus = "Free 1 Pack";
        } else if (jumlah >= 3) {
            diskon = subtotal * 10 / 100;
            bonus = "Free 1 Tinta Warna Hitam";
        }
    // Flashdisk
    } else if (pilihan == 3) {
        harga  = 180000;
        subtotal = harga * jumlah;
        if (subtotal > 5000000)    {
            diskon = 750000;
            bonus = " FREE 1 regular bag dan 1 Gantungan Kunci. ";
        } else if (subtotal >= 1000000) {
            diskon = 250000;
            bonus = " FREE 1 mini bag";
        }
    } else {
        cout << "Pilihan Tidak Tersedia!!";
    }

    // HARGA AKHIR
    total = subtotal - diskon;

    // KELUARAN
    cout << endl;
    cout << "=== struk ===" << endl;
    cout << "Harga Sebelum Diskon: " << subtotal << endl;
    cout << "Diskon: " << diskon << endl;
    cout << "Harga Setelah Diskon: " << total << endl;
    cout << "Bonus: " << bonus << endl;

     return 0;
}