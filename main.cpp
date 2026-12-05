#include <iostream>
#include <string>
#include <iomanip>
#include <limits>
using namespace std;

struct Obat
{
    string kode;
    string nama;
    double harga;
    int stok;
};

struct Penjualan
{
    string kodeObat;
    string namaObat;
    int jumlah;
    double harga;
    double subtotal;
};

const int JUMLAH_OBAT = 5;
const int MAX_TRANSAKSI = 100;

string keHurufBesar(string s)
{
    for (size_t i = 0; i < s.length(); i++)
    {
        s[i] = toupper(s[i]);
    }
    return s;
}

int cariObat(Obat daftar[], int n, const string &kode)
{
    for (int i = 0; i < n; i++)
    {
        if (daftar[i].kode == kode)
            return i;
    }
    return -1;
}

int tampilDaftarObat(Obat daftar[], int n)
{
    cout << "\n===Daftar Obat  apotek segar waras===\n";
    cout << left << setw(8) << "Kode" << setw(22) << "Nama Obat"
         << right << setw(10) << "Harga" << setw(8) << "Stok" << endl;
    cout << string(50, '-') << endl;
    for (int i = 0; i < n; i++)
    {
        cout << left << setw(8) << daftar[i].kode << setw(22) << daftar[i].nama
             << right << setw(12) << fixed << setprecision(2) << daftar[i].harga
             << setw(8) << daftar[i].stok << endl;
    }
    return 0;
}

int main()
{
    // DATA MANUAL
    Obat daftarObat[JUMLAH_OBAT] = {
        {"OB001", "Paracetamol", 5000.0, 50},
        {"OB002", "Amoxicillin", 15000.0, 30},
        {"OB003", "Ibuprofen", 8000.0, 40},
        {"OB004", "Vitamin C", 10000.0, 20},
        {"OB005", "Antihistamine", 12000.0, 25}};

    Penjualan transaksi[MAX_TRANSAKSI];
    int jumlahTransaksi = 0;
    double totalPendapatan = 0;

    cout << "=== Aplikasi Penjualan Obat ===\n";

    char lagi;
    do
    {
        tampilDaftarObat(daftarObat, JUMLAH_OBAT);

        string kodeObat;
        cout << "\nMasukkan kode obat yang ingin dibeli: ";
        cin >> kodeObat;
        kodeObat = keHurufBesar(kodeObat);

        int indexObat = cariObat(daftarObat, JUMLAH_OBAT, kodeObat);
        if (indexObat == -1)
        {
            cout << "Kode obat tidak ditemukan. Silakan coba lagi.\n";
        }
        else
        {
            int jumlah;
            cout << "Obat dipilih: " << daftarObat[indexObat].nama << endl;
            cout << "Jumlah Obat:  ";
            cin >> jumlah;

            if (cin.fail() || jumlah <= 0)
            {
                cin.clear();                                         // Clear the error flag
                cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Discard invalid input
                cout << "Jumlah Tidak Valid\n";
            }
            else if (jumlah > daftarObat[indexObat].stok)
            {
                cout << "Stok Tidak Cukup!! Sisa Stok: " << daftarObat[indexObat].stok << endl;
            }
            else if (jumlahTransaksi >= MAX_TRANSAKSI)
            {
                cout << "Transaksi Penuh";
            }
            else
            {
                Penjualan &p = transaksi[jumlahTransaksi];
                p.kodeObat = daftarObat[indexObat].kode;
                p.namaObat = daftarObat[indexObat].nama;
                p.jumlah = jumlah;
                p.harga = daftarObat[indexObat].harga;
                p.subtotal = p.jumlah * p.harga;

                daftarObat[indexObat].stok -= jumlah;
                totalPendapatan += p.subtotal;
                jumlahTransaksi++;

                cout << "Transaksi berhasil! Subtotal: Rp "
                     << fixed << setprecision(2) << p.subtotal << endl;
            }
        }

        cout << "\nApakah ingin melakukan transaksi lagi? (y/n): ";
        cin >> lagi;
    } while (lagi == 'y' || lagi == 'Y');
    cout << "\n=== Ringkasan Penjualan ===\n";
    cout << left << setw(4) << "No" << setw(8) << "Kode" << setw(22) << "Nama Obat"
         << right << setw(10) << "Jumlah" << setw(12) << "Harga" << setw(12) << "Subtotal" << endl;

    cout << string(70, '-') << endl;

    for (int i = 0; i < jumlahTransaksi; i++)
    {
        cout << left << setw(4) << (i + 1) << setw(8) << transaksi[i].kodeObat
             << setw(22) << transaksi[i].namaObat
             << right << setw(8) << transaksi[i].jumlah
             << setw(12) << fixed << setprecision(0) << transaksi[i].harga
             << setw(14) << transaksi[i].subtotal << endl;
    }

    cout << string(70, '-') << endl;
    cout << right << setw(54) << "Total Pendapatan: Rp " << fixed << setprecision(2) << totalPendapatan << endl;
}