#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int N = 3;                  // jumlah barang
    char nama[N][20];                 // array 2D untuk nama barang
    // kolom: 0=Jumlah, 1=Harga, 2=Total, 3=Bayar, 4=Kembalian
    long long data[N][5];

    // ===== INPUT =====
    for (int i = 0; i < N; i++) {
        cout << "Data barang ke-" << i + 1 << endl;
        cout << "Nama Barang : ";
        cin.getline(nama[i], 20);
        cout << "Jumlah      : ";
        cin >> data[i][0];
        cout << "Harga       : ";
        cin >> data[i][1];

        data[i][2] = data[i][0] * data[i][1];      // TOTAL = JUMLAH * HARGA

        cout << "Total       : " << data[i][2] << endl;
        cout << "Bayar       : ";
        cin >> data[i][3];

        data[i][4] = data[i][3] - data[i][2];      // KEMBALIAN = BAYAR - TOTAL

        cin.ignore();                              // buang enter sebelum getline berikutnya
        cout << endl;
    }

    cout << "\nLAPORAN PENJUALAN BUAH" << endl;
    cout << string(75, '-') << endl;
    cout << left << setw(4) << "NO" << setw(15) << "NAMA BARANG"
         << setw(9) << "JUMLAH" << setw(9) << "HARGA"
         << setw(10) << "TOTAL" << setw(10) << "BAYAR"
         << setw(10) << "KEMBALIAN" << endl;
    cout << string(75, '-') << endl;

    for (int i = 0; i < N; i++) {
        cout << left << setw(4) << i + 1 << setw(15) << nama[i]
             << setw(9) << data[i][0] << setw(9) << data[i][1]
             << setw(10) << data[i][2] << setw(10) << data[i][3]
             << setw(10) << data[i][4] << endl;
    }
    cout << string(75, '-') << endl;

    return 0;
}