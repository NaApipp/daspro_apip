#include <iostream>
#include <iomanip>
using namespace std;

const int MAX = 100;

typedef struct dataobat
{
    string kode;
    string nama;
    string satuan;
    float harga;
    int stok;
} Obat;

int cariIndex(Obat o[], int n, string kode)
{
    for (int i = 0; i < n; i++)
    {
        if (o[i].kode == kode)
            return i;
    }
    return -1;
}

void input(Obat o[], int &n)
{
    int jumlah;
    cout << "Masukkan Jumlah Obat yang akan di input = ";
    ;
    cin >> jumlah;

    if (n + jumlah > MAX)
    {
        cout << "Kapasitas penuh, sisa kapasitas: " << MAX - n << " data\n";
        return;
    }

    for (int i = 0; i < jumlah; i++)
    {
        cout << "\nObat ke- " << n + 1 << endl;
        string kode;
        do
        {
            cout << "Masukkan kode = ";
            cin >> kode;
            if (cariIndex(o, n, kode) != -1)
                ;
            cout << "Kode sudah ada, masukkan kode lain\n";
        } while (cariIndex(o, n, kode) != -1);
        o[n].kode = kode;

        cout << "Masukkan Nama  = ";
        cin >> o[n].nama;
        cout << "Masukkan Satuan  = ";
        cin >> o[n].satuan;
        do
        {
            cout << "Masukkan Harga = ";
            cin >> o[n].harga;
        } while (o[n].harga <= 0);
        do
        {
            cout << "MAsukkan Stok = ";
            cin >> o[n].stok;
        } while (o[n].stok < 0);
        n++;
    }
    cout << "\nData Obat berhasil diinput. \n";
}

void garis()
{
    cout << "+----+--------+----------------+----------+------------+-------+\n";
}

void cetak(Obat o[], int n)
{
    if (n == 0)
    {
        cout << "Data Obat Masih Kosong. \n";
        return;
    }
    garis();
    cout << "| " << left << setw(2) << "No" << " | " << setw(6) << "Kode" << " | "
         << setw(14) << "Nama Obat" << " | " << setw(8) << "Satuan" << " | "
         << setw(10) << "Harga" << " | " << setw(5) << "Stok" << " |\n";
    garis();
    for (int i = 0; i < n; i++)
    {
        cout << "| " << left << setw(2) << i + 1 << " | " << setw(6) << o[i].kode << " | "
             << setw(14) << o[i].nama << " | " << setw(8) << o[i].satuan << " | "
             << setw(10) << fixed << setprecision(0) << o[i].harga << " | "
             << setw(5) << o[i].stok << " |\n";
    }
    garis();
}

void cari(Obat o[], int n)
{
    string kode;
    cout << "Masukkan kode obat yang dicari = ";
    cin >> kode;
    int index = cariIndex(o, n, kode);
    if (index == -1)
    {
        cout << "Obat dengan kode " << kode << " Tidak ditemukan.\n";
    }
    else
    {
        cout << "\nData Ditemukan\n";
        cout << "Kode     : " << o[index].kode << endl;
        cout << "Nama     : " << o[index].nama << endl;
        cout << "satuan     : " << o[index].satuan << endl;
        cout << "harga     : " << fixed << setprecision(0) << o[index].harga << endl;
        cout << "stok     : " << o[index].stok << endl;
    }
}

int indexHargaMax(Obat o[], int n)
{
    int im = 0;
    for (int i = 1; i < n; i++)
        if (o[i].harga > o[im].harga)
            im = i;
    return im;
}

int indexHargaMin(Obat o[], int n)
{
    int im = 0;
    for (int i = 1; i < n; i++)
        if (o[i].harga < o[im].harga)
            im = i;
    return im;
}

float rataHarga(Obat o[], int n)
{
    float total = 0;
    for (int i = 0; i < n; i++)
        total += o[i].harga;
    return total / n;
}

void analisiHarga(Obat o[], int n)
{
    if (n == 0)
    {
        cout << "Data Obat masih kosonng.\n";
        return;
    }
    int iMax = indexHargaMax(o, n);
    int iMin = indexHargaMin(o, n);
    cout << fixed << setprecision(0);
    cout << "Harga tertinggi  : Rp " << o[iMax].harga << " Milik " << o[iMax].nama << endl;
    cout << "Harga Terendah  : Rp " << o[iMin].harga << " Milik " << o[iMin].nama << endl;
}

int indexStokMax(Obat o[], int n)
{
    int im = 0;
    for (int i = 1; i < n; i++)
        if (o[i].stok > o[im].stok)
            im = i;
    return im;
}

int indexStokMin(Obat o[], int n)
{
    int im = 0;
    for (int i = 1; i < n; i++)
        if (o[i].stok < o[im].stok)
            im = i;
    return im;
}

int totalStok(Obat o[], int n)
{
    int total = 0;
    for (int i = 0; i < n; i++)
        total += o[i].stok;
    return total;
}

void analisisStok(Obat o[], int n)
{
    if (n == 0)
    {
        cout << "Data obat masih kosong.\n";
        return;
    }

    const int BATAS = 50;
    int iMax = indexStokMax(o, n);
    int iMin = indexStokMin(o, n);
    cout << "Stok Terbanyak : " << o[iMax].stok << " Milik " << o[iMax].nama << endl;
    cout << "Stok Tersedikit : " << o[iMin].stok << " Milik " << o[iMin].nama << endl;
    cout << "Total Seluruh Stok : " << totalStok(o, n) << endl;

    cout << "Obat dengan stok menipis (< " << BATAS << "):\n";
    bool ada = false;

    for (int i = 0; i < n; i++)
    {
        if (o[i].stok < BATAS)
        {
            cout << "- " << o[i].nama << " (" << o[i].stok << " " << o[i].satuan << ")\n";
            ada = true;
        }
    }
    if (!ada)
        cout << "- Tidak ada\n";
}

void updateStok(Obat o[], int n)
{
    string kode;
    cout << "Masukkan kode obat yang akan di update = ";
    cin >> kode;
    int index = cariIndex(o, n, kode);
    if (index == -1)
    {
        cout << "Obat dengan kode " << kode << " tidak ditemukan.\n";
        return;
    }
    int stokBaru;
    cout << "Stok " << o[index].nama << " Sebelumnya adalah" << o[index].stok << endl;
    do
    {
        cout << "Masukkan stok baru [>= 0] = ";
        cin >> stokBaru;
    } while (stokBaru < 0);
    o[index].stok = stokBaru;
    cout << "Stok berhasil di perbarui";
}

int main()
{
    Obat apotek[MAX];
    int n = 0, menu;

    do
    {
        cout << "\n=======================================\n";
        cout << "           SISTEM DATA APOTEK            \n";
        cout << "\n=======================================\n";
        cout << "1. Input data obat\n";
        cout << "2. Tampilkan Data Obat\n";
        cout << "3. Cari Data Obat\n";
        cout << "4. Analisis Harga Obat\n";
        cout << "5. Analisis Stok Obat\n";
        cout << "6. Update Stok Obat\n";
        cout << "7. Keluar\n";
        cout << "\n=======================================\n";
        cout << "Masukkan Pilihan : ";
        cin >> menu;
        cout << endl;

        switch (menu)
        {
        case 1:
            input(apotek, n);
            break;
        case 2:
            cetak(apotek, n);
            break;
        case 3:
            cari(apotek, n);
            break;
        case 4:
            analisiHarga(apotek, n);
            break;
        case 5:
            analisisStok(apotek, n);
            break;
        case 6:
            updateStok(apotek, n);
            break;
        case 7:
            cout << "Terimakasih, program selesai.\n";
            break;
        default:
            cout << "Pilihan menu salah!\n";
        }
    } while (menu != 7);
    return 0;
}