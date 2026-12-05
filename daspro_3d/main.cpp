#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string kategori[3] = {"Tablet", "Sirup", "Salep"};
    string atribut[3] = {"Nama Barang", "Harga", "Stock"};
    string data[3][3][3] = {
        // Kategori Tablet
        {
            {"Paracetamol", "Rp. 5.000", "100Pcs"},
            {"Amoxicilin", "Rp. 12.000", "20Pcs"},
            {"Vitamin C", "Rp. 8.000", "90Pcs"}
        },
        // Kategori Sirup
        {
            {"OBH Combi", "Rp. 7.000", "98Pcs"},
            {"Woods Papermint", "Rp. 18.000", "43Pcs"},
            {"Paracetamol Sirup", "Rp. 10.000", "65Pcs"}
        },
        // Kategori Salep
        {
            {"Betadine", "Rp. 9.000", "120Pcs"},
            {"Counterpain", "Rp. 29.000", "76Pcs"},
            {"Bipoplecatine", "Rp. 20.000", "10Pcs"}
        }
    };

    cout << "DATA BARANG OBAT PER KATEGORI" << endl;

    for (int i = 0; i < 3; i++) {
        cout << "\nKategori: " << kategori[i] << endl;
        cout << "-------------------------------------" << endl;


        cout << left << setw(5) << "No";
        for (int k = 0; k < 3; k++) {
            cout << setw(20) << atribut[k];
        }

        cout << endl;
        cout << "-------------------------------------" << endl;

        for (int j = 0; j < 3; j++) {
            cout << left << setw(5) << j + 1;
            for (int k = 0; k < 3; k++) {
                cout << setw(20) << data[i][j][k];
            }
            cout << endl;
        }
    }

    return 0;
}
