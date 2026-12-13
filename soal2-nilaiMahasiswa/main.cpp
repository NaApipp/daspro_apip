#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int JUMLAH = 10;

struct Mahasiswa {
    string nim;
    string nama;
    double tugas, uts, uas, nilaiAkhir;
    char grade;
};

// 20% Tugas + 30 UTS + 50% UAS
double hitungNilaiAkhir(double tugas, double uts, double uas) {
    return (0.2 * tugas) + (0.3 * uts) + (0.5 * uas);
}

double tentukanGrade(double nilai) {
    if (nilai >= 80) return 'A';
    else if (nilai >= 70) return 'B';
    else if (nilai >= 60)return 'C';
    else if (nilai >= 50) return 'D';
    else return 'E';
}

void inputData(Mahasiswa mhs[], int JUMLAH) {
    for (int i = 0; i < JUMLAH; i++) {
        cout << "\nData Mahasiswa ke-" << i + 1 << endl;
        cout << "NIM: ";
        cin >> mhs[i].nim;
        cin.ignore(); // Clear the newline character from the input buffer
        cout << "Nama: ";
        getline(cin, mhs[i].nama);
        cout << "Nilai Tugas: ";
        cin >> mhs[i].tugas;
        cout << "Nilai UTS: ";
        cin >> mhs[i].uts;
        cout << "Nilai UAS: ";
        cin >> mhs[i].uas;

        mhs[i].nilaiAkhir = hitungNilaiAkhir(mhs[i].tugas, mhs[i].uts, mhs[i].uas);
        mhs[i].grade = tentukanGrade(mhs[i].nilaiAkhir);
    }
}

int cariTertinggi(Mahasiswa mhs[], int JUMLAH) {
    int index = 0;
    for (int i = 1; i < JUMLAH; i++) 
        if (mhs[i].nilaiAkhir > mhs[index].nilaiAkhir) index = i; 
        return index;
}

int cariTerendah(Mahasiswa mhs[], int JUMLAH) {
    int index = 0;
    for (int i = 1; i < JUMLAH; i++)
        if (mhs[i].nilaiAkhir < mhs[index].nilaiAkhir) index = i;
        return index;
}

double hitungRataRata(Mahasiswa mhs[]) {
    double total = 0;
    for (int i = 0; i < JUMLAH; i++) total += mhs[i].nilaiAkhir;
    return total / JUMLAH;
}

void tampilData(Mahasiswa mhs[], int JUMLAH) {
    cout << "\nData Nilai Mahasiswa:\n" << endl;
    cout << left << setw(4) << "No" << setw(22) << "NIM" << setw(18) << "Nama" 
        << setw(8) << "Tugas" << setw(8) << "UTS" << setw(8) << "UAS"
        << setw(12) << "Nilai Akhir" << setw(8) << "Grade" << endl;

    cout << string(75, '-') << endl;
    cout << fixed << setprecision(2);
    for (int i = 0; i < JUMLAH; i++) {
        cout << left << setw(4) << i + 1
            << setw(22) << mhs[i].nim
            << setw(18) << mhs[i].nama
            << setw(8) << mhs[i].tugas
            << setw(8) << mhs[i].uts
            << setw(8) << mhs[i].uas
            << setw(12) << mhs[i].nilaiAkhir
            << setw(8) << mhs[i].grade
            << endl;
    }
}


int main() {
    Mahasiswa mhs[JUMLAH];

    cout << "=== PENGELOHANA NILAI ===" << JUMLAH << " MAHASISWA ===" << endl;
    tampilData(mhs, JUMLAH);
    inputData(mhs, JUMLAH);

    int tertinggiIndex = cariTertinggi(mhs, JUMLAH);
    int terendahIndex = cariTerendah(mhs, JUMLAH);

    cout << "\nMahasiswa dengan nilai tertinggi:\n" << mhs[tertinggiIndex].nama 
        << " (" << mhs[tertinggiIndex].nilaiAkhir << ")" << endl;
    cout << "\nMahasiswa dengan nilai terendah:\n" << mhs[terendahIndex].nama 
        << " (" << mhs[terendahIndex].nilaiAkhir << ")" << endl;
    cout << "\nRata-rata nilai mahasiswa: " << hitungRataRata(mhs) << endl;

    return 0;
}