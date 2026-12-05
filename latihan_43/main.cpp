#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    // harga dasar tiket
    const double HARGA_TIKET = 50000;
    string membership;
    int usia, jumlah;
    double diskon = 0, diskon_tambahan = 0;

    cout << "Masukkan Usia (VIP / Member / Reguler): ";
    cin >> membership;
    cout << "Masukkan Usia: ";
    cin >> usia;
    cout << "Masukkan Jumlah Tiket: ";
    cin >> jumlah;

    // SETUP KATEGORI USIA
    string kategori;
    if (usia < 12) {
        kategori = "Anak-anak";
    } else if (usia < 60) {
        kategori = "Dewasa";
    } else {
        kategori = "Lansia";
    }

    if (membership  == "VIP") {
        if (kategori == "Dewasa") {
            diskon = 20;
        } else {
            diskon = 30;
        }
    } else if (membership  == "Member") {
        if (kategori == "Dewasa") {
            diskon = 10;
        } else {
            diskon = 20;
        }
    } else if (membership  == "Reguler") {
        if (kategori == "Lansia") {
            diskon = 15;
        }  else if (kategori == "Anak-anak") {
            diskon = 10;
        } else {
            diskon = 0;
        }
    } else {
        cout << "Jenis membership tidak valid." << endl;
        return 1; // Keluar dari program dengan kode kesalahan
    }

    double total_awal = HARGA_TIKET * jumlah;
    double setelah_diskon = total_awal - (total_awal * diskon / 100);
    double total_bayar = setelah_diskon;
    bool bonus_popcorn = false;

    if (jumlah >= 5) {
        diskon_tambahan = 5;
        total_bayar = setelah_diskon - (setelah_diskon * diskon_tambahan / 100);
        bonus_popcorn = true;
    }

    cout << fixed << setprecision(2);
    cout << "\n===== RINCIAN PEMBELIAN ======" << endl;
    cout << "Membership : " << membership << endl;
    cout << "Kategori Usia : " << kategori << endl;
    cout << "Jumlah Tiket : " << jumlah << endl;
    cout << "Total Awal : Rp" << total_awal << endl;
    cout << "Diskon Pertama : " << diskon << "%" << endl;
    cout << "Setelah Diskon : Rp " << setelah_diskon << endl;
    cout << "Diskon Tambahan : " << diskon_tambahan << "%" << endl;
    cout << "Total Bayar : Rp" << total_bayar << endl;
    cout << "Bonus Popcorn : " << (bonus_popcorn ? "1 popcorn gratis" : "Tidak ada") << endl;



    return 0;
}