#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

const int MAX_BARANG = 50;
const int BATAS_DISKON = 1000000;
const double PERSEN_DISKON = 0.10;

struct Barang {
    string kode;
    string nama;
    double harga;
    int stok;
};

void inputBarang(Barang daftar[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "\nData Barang ke-" << i + 1 << endl;
        cout << "Kode: ";
        cin >> daftar[i].kode;
        cout << "Nama: ";
        cin.ignore();
        getline(cin, daftar[i].nama);
        cout << "Harga: ";
        cin >> daftar[i].harga;
        cout << "Stok: ";
        cin >> daftar[i].stok;
    }
}

void tampilBarang(Barang daftar[], int n) {
    cout << "\nDAFTAR BARANG\n";
    cout << left << setw(10) << "Kode" 
         << left << setw(20) << "Nama" 
         << right << setw(10) << "Harga" 
         << right << setw(10) << "Stok" << endl;
    cout << string(55, '-') << endl;
    cout << fixed << setprecision(0);
    for (int i = 0; i < n; i++) {
        cout << left << setw(10) << daftar[i].kode 
             << left << setw(20) << daftar[i].nama 
             << right << setw(10) << daftar[i].harga 
             << right << setw(10) << daftar[i].stok << endl;
    }
}

int cariBarang(Barang daftar[], int n, const string &kode) {
    for (int i = 0; i < n; i++) {
        if (daftar[i].kode == kode) return i;
    }
    return -1;
}

double hitungTotal(double harga, int jumlah) {
    return harga * jumlah;
}

double hitungDiskon(double total) {
    if (total > BATAS_DISKON) return total * PERSEN_DISKON;
    return 0;
}

bool kurangiStok(int *stok, int jumlah) {
    if (jumlah > *stok) return false;
    *stok -= jumlah;
    return true;
}

int main() {
    Barang daftar[MAX_BARANG];
    int n;

    cout << "Jumlah Jenis barang (maks " << MAX_BARANG << "): ";
    cin >> n;
    if (n < 1 || n > MAX_BARANG) {
        cout << "Jumlah barang tidak valid!" << endl;
        return 1;
    }
    inputBarang(daftar, n);

    char lagi;
    do {
        tampilBarang(daftar, n);

        string kode;
        cout << "\nMasukkan kode barang yang ingin dibeli: ";
        cin >> kode;

        int index = cariBarang(daftar, n, kode);
        if (index == -1) {
            cout << "Barang dengan kode " << kode << " tidak ditemukan!" << endl;
            continue;
        } else {
            int jumlah;
            cout << "Barang : " << daftar[index].nama << " (stok:" << daftar[index].stok << ")" << endl;
            cout << "Jumlah yang dibeli: ";
            cin >> jumlah;

            if (jumlah <= 0)
            {
                cout << "Jumlah yang dibeli tidak valid! atau harus lebih dari 0" << endl;
            } else {
                double total = hitungTotal(daftar[index].harga, jumlah);
                double diskon = hitungDiskon(total);
                double totalBayar = total - diskon;

                if (kurangiStok(&daftar[index].stok, jumlah)) {
                    cout << fixed << setprecision(0);
                    cout << "\n---Struk Belanja---" << endl;
                    cout << "Barang: " << daftar[index].nama << endl;
                    cout << "Jumlah: " << jumlah << endl;
                    cout << "Total harga: Rp " << total << endl;
                    cout << "Diskon 10%: Rp " << diskon << endl;
                    cout << "Total yang harus dibayar: Rp " << totalBayar << endl;
                    cout << "Sisa Stock: " << daftar[index].stok << endl;
                } else {
                    cout << "Transaksi Gagal! Stok tidak mencukupi." << endl;
                }
            }
            
        }
        cout << "\nApakah ingin membeli barang lain? (y/n): ";
        cin >> lagi;
    } while (lagi == 'y' || lagi == 'Y');
    
    cout << "\nTerima kasih telah berbelanja!" << endl;
    return 0;
}