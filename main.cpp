#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int MAKS = 50;

// 1. ADT Barang
struct Barang {
    string kode;
    string nama;
    int stok;
    double harga;
};

// 3. Prosedur tampil data
void tampilkanInventaris(Barang daftar[], int n) {
    cout << "\n=== DAFTAR INVENTARIS GUDANG ===\n";
    cout << left << setw(10) << "Kode"
         << "| " << setw(20) << "Nama"
         << "| " << setw(6) << "Stok"
         << "| " << setw(12) << "Harga"
         << "| " << "Subtotal" << endl;
    cout << "------------------------------------------------------------\n";

    for (int i = 0; i < n; i++) {
        cout << left << setw(10) << daftar[i].kode
             << "| " << setw(20) << daftar[i].nama
             << "| " << setw(6) << daftar[i].stok
             << "| " << setw(12) << daftar[i].harga
             << "| " << daftar[i].stok * daftar[i].harga << endl;
    }
}

// 4. Fungsi rekursif total aset
double hitungTotalAset(Barang daftar[], int n) {
    if (n <= 0) {       // basis: tidak ada barang lagi
        return 0;
    }
    return daftar[n - 1].stok * daftar[n - 1].harga
           + hitungTotalAset(daftar, n - 1);
}

// 5. Fungsi rekursif cari barang
int cariBarang(Barang daftar[], int n, string targetKode) {
    if (n <= 0) {       // basis: tidak ditemukan
        return -1;
    }
    if (daftar[n - 1].kode == targetKode) {   // basis: ditemukan
        return n - 1;
    }
    return cariBarang(daftar, n - 1, targetKode);
}

int main() {
    Barang daftar[MAKS];
    int n;
    string targetKode;

    cout << fixed << setprecision(0);   // agar angka besar tidak jadi 2.4e+06

    // 2. Input jumlah barang (1 - 50)
    do {
        cout << "Masukkan jumlah jenis barang (1 - 50): ";
        cin >> n;
        if (n < 1 || n > MAKS) {
            cout << "Jumlah harus 1 sampai 50!\n";
        }
    } while (n < 1 || n > MAKS);

    // Input data barang
    for (int i = 0; i < n; i++) {
        cout << "\nBarang ke-" << i + 1 << endl;
        cout << "Kode  : ";
        cin >> ws;                      // buang sisa enter
        getline(cin, daftar[i].kode);
        cout << "Nama  : ";
        cin >> ws;
        getline(cin, daftar[i].nama);
        cout << "Stok  : ";
        cin >> daftar[i].stok;
        cout << "Harga : ";
        cin >> daftar[i].harga;
    }

    tampilkanInventaris(daftar, n);

    cout << "\nTotal Nilai Seluruh Aset Gudang: Rp "
         << hitungTotalAset(daftar, n) << endl;

    // Pencarian barang
    cout << "\nMasukkan kode barang yang dicari: ";
    cin >> ws;
    getline(cin, targetKode);

    int indeks = cariBarang(daftar, n, targetKode);

    if (indeks != -1) {
        cout << "Barang ditemukan: " << daftar[indeks].nama
             << " (Stok: " << daftar[indeks].stok
             << ", Harga: Rp " << daftar[indeks].harga << ")\n";
    } else {
        cout << "Barang tidak ditemukan.\n";
    }

    return 0;
}