# Dokumentasi Project Program Fungsi C++

## Identitas Project

| Detail | Keterangan |
|---|---|
| Mata kuliah | Dasar Pemrograman |
| Pemilik | Nabil Arif |
| NIM | A18.2026.00240 |
| Bahasa pemrograman | C++ |
| Branch aktif saat dokumentasi dibuat | `program-fungsi` |
| Materi utama | Fungsi, parameter, return value, struct, array, pencarian, pointer, dan perhitungan |

Project ini berisi tiga program C++ yang memecah logika perhitungan menjadi fungsi-fungsi terpisah:

1. Perhitungan gaji karyawan.
2. Pengelolaan dan penghitungan nilai mahasiswa.
3. Sistem penjualan barang sederhana.

## Struktur Project

```text
tugas_daspro/
├── README.md
├── PROJECT_DOCUMENTATION.md
├── soal1-gajiKaryawan/
│   ├── main.cpp
│   └── main.exe
├── soal2-nilaiMahasiswa/
│   ├── main.cpp
│   └── main.exe
└── soal3-penjualan/
    ├── main.cpp
    └── main.exe
```

Setiap folder berisi source code `main.cpp` dan executable Windows `main.exe`.

## Konsep Umum

Ketiga program menggunakan fungsi untuk membedakan bagian logika, input, pencarian, dan proses perhitungan.

Manfaat pendekatan fungsi:

- Source code lebih teratur.
- Perhitungan dapat dipakai ulang.
- Perubahan rumus lebih mudah.
- Fungsi dapat diuji secara terpisah.
- `main()` menjadi alur utama yang lebih ringkas.

## Soal 1: Perhitungan Gaji Karyawan

Lokasi: [soal1-gajiKaryawan/main.cpp](soal1-gajiKaryawan/main.cpp)

### Tujuan

Program menerima gaji pokok dan pinjaman karyawan, menghitung tunjangan, pajak, dan gaji bersih.

### Fungsi yang Digunakan

#### Menghitung Tunjangan

```cpp
double hitungTunjangan(double gajiPokok)
```

Tunjangan adalah 20% dari gaji pokok:

```text
tunjangan = 20% x gaji pokok
```

Implementasi:

```cpp
return 0.2 * gajiPokok;
```

#### Menghitung Pajak

```cpp
double hitungPajak(double gajiPokok)
```

Pajak adalah 5% dari gaji pokok:

```text
pajak = 5% x gaji pokok
```

Implementasi:

```cpp
return 0.05 * gajiPokok;
```

#### Menghitung Gaji Bersih

```cpp
double hitungGajiBersih(
    double gajiPokok,
    double tunjangan,
    double pajak,
    double pinjaman
)
```

Rumus gaji bersih:

```text
gaji bersih = gaji pokok + tunjangan - pajak - pinjaman
```

### Alur Program

1. Pengguna memasukkan gaji pokok.
2. Pengguna memasukkan pinjaman.
3. Program menghitung tunjangan.
4. Program menghitung pajak.
5. Program menghitung gaji bersih.
6. Program menampilkan rincian gaji.

### Contoh

Jika gaji pokok adalah `Rp5.000.000` dan pinjaman `Rp500.000`:

```text
Tunjangan = Rp1.000.000
Pajak = Rp250.000
Gaji bersih = Rp5.250.000
```

Program menampilkan dua angka desimal menggunakan:

```cpp
fixed << setprecision(2)
```

## Soal 2: Pengelolaan Nilai Mahasiswa

Lokasi: [soal2-nilaiMahasiswa/main.cpp](soal2-nilaiMahasiswa/main.cpp)

### Tujuan

Program menyimpan data sepuluh mahasiswa, menghitung nilai akhir dan grade, lalu menentukan mahasiswa dengan nilai tertinggi, terendah, serta rata-rata kelas.

### Struktur Mahasiswa

```cpp
struct Mahasiswa {
    string nim;
    string nama;
    double tugas, uts, uas, nilaiAkhir;
    char grade;
};
```

Field data mahasiswa:

| Field | Tipe | Fungsi |
|---|---|---|
| `nim` | `string` | Nomor induk mahasiswa |
| `nama` | `string` | Nama mahasiswa |
| `tugas` | `double` | Nilai tugas |
| `uts` | `double` | Nilai UTS |
| `uas` | `double` | Nilai UAS |
| `nilaiAkhir` | `double` | Hasil pembobotan |
| `grade` | `char` | Nilai huruf |

Konstanta jumlah mahasiswa:

```cpp
const int JUMLAH = 10;
```

### Perhitungan Nilai Akhir

Bobot nilai:

| Komponen | Bobot |
|---|---:|
| Tugas | 20% |
| UTS | 30% |
| UAS | 50% |

Rumus:

```text
nilai akhir =
    20% x tugas +
    30% x UTS +
    50% x UAS
```

Implementasi:

```cpp
return (0.2 * tugas) + (0.3 * uts) + (0.5 * uas);
```

### Penentuan Grade

| Nilai Akhir | Grade |
|---:|---|
| 80 sampai 100 | A |
| 70 sampai 79 | B |
| 60 sampai 69 | C |
| 50 sampai 59 | D |
| Kurang dari 50 | E |

Implementasi membandingkan nilai dari batas terbesar ke terkecil:

```cpp
if (nilai >= 80) return 'A';
else if (nilai >= 70) return 'B';
else if (nilai >= 60) return 'C';
else if (nilai >= 50) return 'D';
else return 'E';
```

Catatan: fungsi `tentukanGrade()` saat ini dideklarasikan sebagai `double`, meskipun mengembalikan karakter `char`. Lebih tepat jika diganti menjadi:

```cpp
char tentukanGrade(double nilai)
```

### Input Data

Fungsi `inputData()` meminta:

1. NIM.
2. Nama.
3. Nilai tugas.
4. Nilai UTS.
5. Nilai UAS.

Setelah membaca NIM dengan `cin >>`, program memanggil `cin.ignore()` untuk membuang newline agar `getline()` dapat membaca nama dengan benar.

Setiap mahasiswa kemudian diproses:

```cpp
mhs[i].nilaiAkhir =
    hitungNilaiAkhir(mhs[i].tugas, mhs[i].uts, mhs[i].uas);
mhs[i].grade = tentukanGrade(mhs[i].nilaiAkhir);
```

### Nilai Tertinggi

Fungsi `cariTertinggi()` membandingkan nilai akhir setiap mahasiswa dan menyimpan indeks dengan nilai terbesar.

Struktur awal:

```text
indeks tertinggi = 0
```

Kemudian setiap elemen dibandingkan satu per satu.

### Nilai Terendah

Fungsi `cariTerendah()` menggunakan prinsip yang sama, tetapi menyimpan indeks mahasiswa dengan nilai paling kecil.

### Rata-rata

Fungsi `hitungRataRata()` menjumlahkan semua nilai akhir, lalu membaginya dengan `JUMLAH`.

Rumus:

```text
rata-rata = total nilai akhir / 10
```

### Output

Program menampilkan tabel berisi:

- Nomor
- NIM
- Nama
- Nilai tugas
- Nilai UTS
- Nilai UAS
- Nilai akhir
- Grade

Setelah tabel, program menampilkan mahasiswa dengan nilai tertinggi, terendah, dan rata-rata kelas.

### Catatan Implementasi

Pada `main()`, program memanggil `tampilData()` sebelum `inputData()`. Akibatnya, tabel pertama ditampilkan sebelum data mahasiswa diisi dan dapat berisi nilai yang belum terinisialisasi.

Urutan yang seharusnya:

```text
inputData()
tampilData()
```

Selain itu, indentasi `return index` pada fungsi pencarian sebaiknya diperiksa karena pada kode saat ini program selalu tetap mengembalikan indeks setelah loop.

## Soal 3: Sistem Penjualan Barang

Lokasi: [soal3-penjualan/main.cpp](soal3-penjualan/main.cpp)

### Tujuan

Program menerima daftar barang, mencari barang berdasarkan kode, menghitung total dan diskon, mengurangi stok, serta mencetak struk pembelian.

### Struktur Barang

```cpp
struct Barang {
    string kode;
    string nama;
    double harga;
    int stok;
};
```

Field:

| Field | Tipe | Fungsi |
|---|---|---|
| `kode` | `string` | Kode barang |
| `nama` | `string` | Nama barang |
| `harga` | `double` | Harga satuan |
| `stok` | `int` | Persediaan barang |

### Konstanta

```cpp
const int MAX_BARANG = 50;
const int BATAS_DISKON = 1000000;
const double PERSEN_DISKON = 0.10;
```

- Maksimum jenis barang adalah 50.
- Diskon aktif jika total lebih dari Rp1.000.000.
- Persentase diskon adalah 10%.

### Input Data Barang

Fungsi `inputBarang()` meminta:

1. Kode.
2. Nama.
3. Harga.
4. Stok.

Nama barang dibaca menggunakan `getline()` setelah nama sebelumnya melewati `cin.ignore()`.

### Pencarian Barang

Fungsi `cariBarang()` menelusuri array dan membandingkan kode:

- Jika cocok, mengembalikan indeks barang.
- Jika tidak ada, mengembalikan `-1`.

### Perhitungan Total

Fungsi `hitungTotal()`:

```text
total = harga x jumlah
```

Implementasi:

```cpp
return harga * jumlah;
```

### Perhitungan Diskon

Diskon diberikan jika:

```text
total > Rp1.000.000
```

Besarnya diskon:

```text
diskon = total x 10%
```

Jika total tidak melewati Rp1.000.000, diskon adalah nol.

### Pengurangan Stok

Fungsi `kurangiStok()` menerima pointer ke stok:

```cpp
bool kurangiStok(int *stok, int jumlah)
```

Proses:

1. Jika jumlah pembelian lebih besar dari stok, kembalikan `false`.
2. Jika stok mencukupi, kurangi stok dan kembalikan `true`.

Contoh:

```text
Stok lama = 10
Jumlah beli = 3
Stok baru = 7
```

### Alur Transaksi

1. Pengguna memasukkan jumlah jenis barang.
2. Program memvalidasi jumlah dari 1 sampai 50.
3. Program meminta data seluruh barang.
4. Program menampilkan daftar barang.
5. Pengguna memasukkan kode barang.
6. Program mencari barang berdasarkan kode.
7. Jika barang tidak ditemukan, program menampilkan pesan.
8. Jika ditemukan, pengguna memasukkan jumlah pembelian.
9. Program memvalidasi jumlah agar lebih dari nol.
10. Program menghitung total dan diskon.
11. Program memeriksa stok.
12. Jika stok mencukupi, stok dikurangi dan struk ditampilkan.
13. Program menanyakan apakah ingin membeli barang lain.

### Contoh Struk

```text
---Struk Belanja---
Barang: Laptop
Jumlah: 2
Total harga: Rp 2400000
Diskon 10%: Rp 240000
Total yang harus dibayar: Rp 2160000
Sisa Stock: 8
```

### Catatan Implementasi

Jika kode barang tidak ditemukan, program menggunakan `continue`. Akibatnya, pertanyaan apakah ingin membeli barang lain dilewati pada iterasi tersebut.

Pembelian jumlah negatif atau nol ditolak oleh:

```cpp
if (jumlah <= 0)
```

## Perbandingan Ketiga Program

| Program | Struktur Utama | Fungsi Utama | Operasi Penting |
|---|---|---|---|
| Gaji karyawan | Variabel double | Hitung tunjangan, pajak, dan gaji bersih | Persentase dan pengurangan |
| Nilai mahasiswa | Array `Mahasiswa` | Hitung nilai, grade, nilai ekstrem, dan rata-rata | Pembobotan dan pencarian |
| Penjualan barang | Array `Barang` | Input, pencarian, diskon, dan pengurangan stok | Pointer dan transaksi |

## Konsep C++ yang Digunakan

| Konsep | Penerapan |
|---|---|
| Fungsi | Memisahkan logika perhitungan |
| Parameter | Mengirim data ke fungsi |
| Return value | Mengembalikan hasil perhitungan |
| `struct` | Mengelompokkan data mahasiswa dan barang |
| Array | Menyimpan banyak mahasiswa atau barang |
| Pointer | Mengubah stok langsung melalui alamat variabel |
| `string` | Menyimpan nama, NIM, dan kode |
| `double` | Menyimpan nominal dan nilai desimal |
| `char` | Menyimpan grade |
| `setw()` | Memformat tabel |
| `fixed` dan `setprecision()` | Mengatur format angka desimal |
| Loop `for` | Mengisi dan menelusuri array |
| Loop `do...while` | Mengulang proses pembelian |
| Validasi percabangan | Menolak input dan transaksi tidak valid |

## Cara Menjalankan

### Mengompilasi

Pastikan `g++` tersedia pada `PATH`.

```powershell
g++ .\soal1-gajiKaryawan\main.cpp -o .\soal1-gajiKaryawan\main.exe
g++ .\soal2-nilaiMahasiswa\main.cpp -o .\soal2-nilaiMahasiswa\main.exe
g++ .\soal3-penjualan\main.cpp -o .\soal3-penjualan\main.exe
```

### Menjalankan

```powershell
.\soal1-gajiKaryawan\main.exe
.\soal2-nilaiMahasiswa\main.exe
.\soal3-penjualan\main.exe
```

## Saran Pengembangan

1. Ganti return type `tentukanGrade()` menjadi `char`.
2. Panggil `inputData()` sebelum `tampilData()` pada soal mahasiswa.
3. Tambahkan validasi nilai tugas, UTS, dan UAS agar berada pada rentang 0 sampai 100.
4. Tambahkan validasi gaji, pinjaman, harga, dan stok agar tidak bernilai negatif.
5. Tambahkan validasi input numerik menggunakan `cin.fail()`.
6. Perbaiki alur `continue` pada pencarian barang agar pertanyaan melanjutkan tetap ditampilkan.
7. Gunakan fungsi untuk validasi data agar source code lebih modular.
8. Pisahkan data awal ke file eksternal atau input pengguna.
9. Hindari menyimpan executable ke Git dan gunakan `.gitignore`.

## Status Repository

Berdasarkan pemeriksaan workspace saat dokumentasi dibuat:

- Branch aktif: `program-fungsi`
- Tiga folder project ditemukan: `soal1-gajiKaryawan`, `soal2-nilaiMahasiswa`, dan `soal3-penjualan`
- Setiap folder berisi `main.cpp` dan `main.exe`
- Ketiga folder dan `PROJECT_DOCUMENTATION.md` belum ditambahkan ke Git
