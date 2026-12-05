# Dokumentasi Project Aplikasi Penjualan Obat

## Identitas Project

| Detail | Keterangan |
|---|---|
| Mata kuliah | Dasar Pemrograman |
| Pemilik | Nabil Arif |
| NIM | A18.2026.00240 |
| Bahasa pemrograman | C++ |
| Branch aktif saat dokumentasi dibuat | `adt_task` |
| Materi utama | Struct, array, fungsi, validasi input, dan pencatatan transaksi |

Project ini adalah aplikasi penjualan obat berbasis terminal untuk **Apotek Segar Waras**. Pengguna dapat melihat daftar obat, memilih obat berdasarkan kode, membeli obat sesuai stok, dan melihat ringkasan seluruh transaksi beserta total pendapatan.

## Struktur Project

```text
tugas_daspro/
├── README.md
├── PROJECT_DOCUMENTATION.md
├── main.cpp
├── main.exe
└── .vscode/
    └── settings.json
```

- `main.cpp` berisi seluruh struktur data, fungsi, proses transaksi, dan laporan penjualan.
- `main.exe` adalah hasil kompilasi Windows dari `main.cpp`.
- `.vscode/settings.json` menonaktifkan pemeriksaan `C_Cpp.errorSquiggles`.
- `README.md` berisi identitas pemilik dan petunjuk menjalankan project C++.

## Struktur Data

Project menggunakan dua `struct` untuk memisahkan data obat dengan data penjualan.

### Struct Obat

```cpp
struct Obat
{
    string kode;
    string nama;
    double harga;
    int stok;
};
```

Field `Obat` berisi:

| Field | Tipe | Fungsi |
|---|---|---|
| `kode` | `string` | Kode unik obat |
| `nama` | `string` | Nama obat |
| `harga` | `double` | Harga satuan |
| `stok` | `int` | Jumlah persediaan |

### Struct Penjualan

```cpp
struct Penjualan
{
    string kodeObat;
    string namaObat;
    int jumlah;
    double harga;
    double subtotal;
};
```

Field `Penjualan` berisi:

| Field | Tipe | Fungsi |
|---|---|---|
| `kodeObat` | `string` | Kode obat yang dibeli |
| `namaObat` | `string` | Nama obat yang dibeli |
| `jumlah` | `int` | Banyak obat yang dibeli |
| `harga` | `double` | Harga satuan saat transaksi |
| `subtotal` | `double` | Jumlah dikali harga |

## Konstanta

Project memiliki dua konstanta:

```cpp
const int JUMLAH_OBAT = 5;
const int MAX_TRANSAKSI = 100;
```

- `JUMLAH_OBAT` menentukan panjang array daftar obat.
- `MAX_TRANSAKSI` menentukan kapasitas maksimum transaksi yang dapat disimpan.

## Data Obat

Data obat dimasukkan secara manual dalam array:

| Kode | Nama Obat | Harga | Stok Awal |
|---|---|---:|---:|
| OB001 | Paracetamol | Rp5.000 | 50 |
| OB002 | Amoxicillin | Rp15.000 | 30 |
| OB003 | Ibuprofen | Rp8.000 | 40 |
| OB004 | Vitamin C | Rp10.000 | 20 |
| OB005 | Antihistamine | Rp12.000 | 25 |

Stok setiap obat berubah saat transaksi berhasil.

## Fungsi-Fungsi

### Mengubah Kode Menjadi Huruf Besar

```cpp
string keHurufBesar(string s)
```

Fungsi ini mengubah setiap karakter input menjadi huruf besar menggunakan `toupper()`.

Tujuannya agar input seperti `ob001`, `Ob001`, atau `OB001` tetap dianggap sama.

Contoh:

```text
"ob001" menjadi "OB001"
```

### Mencari Obat

```cpp
int cariObat(Obat daftar[], int n, const string &kode)
```

Fungsi ini:

1. Menelusuri array `daftarObat`.
2. Membandingkan setiap kode obat dengan kode input.
3. Mengembalikan indeks obat yang cocok.
4. Mengembalikan `-1` jika obat tidak ditemukan.

Contoh:

```text
cariObat(..., "OB001") -> 0
cariObat(..., "OB999") -> -1
```

### Menampilkan Daftar Obat

```cpp
int tampilDaftarObat(Obat daftar[], int n)
```

Fungsi ini menampilkan daftar obat dalam format tabel dengan kolom:

- Kode
- Nama Obat
- Harga
- Stok

Tampilan tabel dibuat menggunakan:

- `setw()` untuk mengatur lebar kolom;
- `left` dan `right` untuk mengatur perataan;
- `fixed` dan `setprecision(2)` untuk menampilkan harga dengan dua angka desimal.

## Alur Aplikasi

1. Program membuat daftar obat dari data manual.
2. Program membuat array transaksi dengan kapasitas 100 data.
3. Program menampilkan judul aplikasi.
4. Program masuk ke perulangan transaksi.
5. Program menampilkan daftar obat.
6. Pengguna memasukkan kode obat.
7. Kode diubah menjadi huruf kapital.
8. Program mencari obat berdasarkan kode.
9. Jika kode tidak ditemukan, program menampilkan pesan kesalahan.
10. Jika kode ditemukan, pengguna memasukkan jumlah pembelian.
11. Program memvalidasi jumlah dan stok.
12. Jika transaksi valid, program menyimpan data transaksi.
13. Stok obat dikurangi dan total pendapatan bertambah.
14. Program bertanya apakah pengguna ingin melakukan transaksi lagi.
15. Setelah pengguna selesai, program menampilkan ringkasan penjualan.

## Proses Transaksi

### 1. Pemilihan Obat

Pengguna memasukkan kode obat:

```text
Masukkan kode obat yang ingin dibeli: OB001
```

Kode input kemudian dikonversi ke huruf besar agar pencarian tidak sensitif terhadap kapitalisasi.

### 2. Pencarian Obat

Program memanggil `cariObat()`:

```cpp
int indexObat = cariObat(daftarObat, JUMLAH_OBAT, kodeObat);
```

- Nilai `-1` berarti obat tidak ditemukan.
- Nilai indeks lain berarti obat ditemukan pada posisi tersebut.

### 3. Validasi Jumlah

Program memeriksa apakah input jumlah valid:

```cpp
if (cin.fail() || jumlah <= 0)
```

Jumlah dianggap tidak valid jika:

- Input bukan angka;
- Jumlah bernilai nol;
- Jumlah bernilai negatif.

Ketika input tidak valid, program:

1. Membersihkan status error `cin`;
2. Membuang input salah dengan `cin.ignore()`;
3. Menampilkan `Jumlah Tidak Valid`.

### 4. Validasi Stok

Jika jumlah lebih besar dari stok tersedia:

```cpp
else if (jumlah > daftarObat[indexObat].stok)
```

Program menampilkan:

```text
Stok Tidak Cukup!! Sisa Stok: <jumlah stok>
```

Transaksi tidak diproses dan stok tidak dikurangi.

### 5. Validasi Kapasitas Transaksi

Array transaksi memiliki batas 100 elemen. Sebelum menyimpan transaksi baru, program memeriksa:

```cpp
else if (jumlahTransaksi >= MAX_TRANSAKSI)
```

Jika penuh, program menampilkan `Transaksi Penuh`.

### 6. Penyimpanan Transaksi

Transaksi valid disimpan ke array `transaksi`:

```cpp
Penjualan &p = transaksi[jumlahTransaksi];
```

Data yang disimpan:

- Kode obat
- Nama obat
- Jumlah pembelian
- Harga satuan
- Subtotal

Subtotal dihitung dengan rumus:

```text
subtotal = jumlah x harga
```

Setelah transaksi berhasil:

- Stok obat dikurangi;
- Total pendapatan bertambah;
- Jumlah transaksi bertambah;
- Subtotal transaksi ditampilkan.

## Ringkasan Penjualan

Setelah pengguna memilih berhenti, program menampilkan semua transaksi yang berhasil dalam bentuk tabel.

Kolom ringkasan:

| Kolom | Isi |
|---|---|
| No | Nomor urut transaksi |
| Kode | Kode obat |
| Nama Obat | Nama obat |
| Jumlah | Jumlah pembelian |
| Harga | Harga satuan |
| Subtotal | Nilai total transaksi |

Di akhir tabel, program menampilkan:

```text
Total Pendapatan: Rp <nilai>
```

Nilai pendapatan merupakan akumulasi seluruh subtotal transaksi yang berhasil.

## Konsep C++ yang Digunakan

| Konsep | Penerapan |
|---|---|
| `struct` | Representasi data obat dan penjualan |
| Array of struct | Penyimpanan daftar obat dan transaksi |
| Fungsi | Pencarian obat, konversi kode, dan pencetakan daftar |
| `string` | Penyimpanan kode dan nama |
| `double` | Penyimpanan harga dan pendapatan |
| `int` | Penyimpanan stok dan jumlah pembelian |
| Loop `do...while` | Mengulang proses transaksi |
| Loop `for` | Menelusuri data dan menampilkan tabel |
| `if` / `else if` | Validasi dan pengambilan keputusan |
| `cin` | Membaca input pengguna |
| `setw()` dan `string(n, '-')` | Membentuk tampilan tabel |
| `cin.fail()` | Mendeteksi input yang bukan integer |
| `cin.clear()` | Menghapus status error input |
| `cin.ignore()` | Membuang sisa input invalid |

## Cara Menjalankan

### Menggunakan Executable

Jalankan dari terminal PowerShell pada root repository:

```powershell
.\main.exe
```

### Mengompilasi Source Code

Pastikan `g++` tersedia pada `PATH`.

```powershell
g++ main.cpp -o main.exe
.\main.exe
```

Perintah alternatif dari `README.md`:

```bash
g++ main.cpp -o main
main.exe
```

## Contoh Penggunaan

```text
=== Aplikasi Penjualan Obat ===
Kode: OB001  Nama Obat: Paracetamol  Harga: 5000  Stok: 50

Masukkan kode obat yang ingin dibeli: ob001
Obat dipilih: Paracetamol
Jumlah Obat: 3
Transaksi berhasil! Subtotal: Rp 15000.00

Apakah ingin melakukan transaksi lagi? (y/n): n
```

Setelah pembelian:

- Stok Paracetamol berkurang menjadi 47;
- Satu transaksi dicatat;
- Pendapatan bertambah Rp15.000.

## Catatan dan Saran Pengembangan

1. Tambahkan menu utama agar fitur lebih terstruktur.
2. Tambahkan konfirmasi diskon atau pembayaran tunai.
3. Tambahkan pencarian berdasarkan nama obat.
4. Tambahkan fungsi restok agar stok dapat bertambah.
5. Pisahkan daftar obat ke dalam file eksternal atau database.
6. Tambahkan validasi input pilihan `y/n`.
7. Simpan harga dalam format rupiah yang lebih mudah dibaca.
8. Hindari menyimpan file executable ke Git dan gunakan `.gitignore`.
9. Tambahkan pengujian untuk pencarian kode, stok, dan perhitungan subtotal.

## Status Repository

Berdasarkan pemeriksaan workspace saat dokumentasi dibuat:

- Branch aktif: `adt_task`
- Project utama terdapat pada `main.cpp`
- Hasil kompilasi tersedia pada `main.exe`
- Folder `.vscode` berisi pengaturan environment C++
- File `main.cpp`, `main.exe`, `PROJECT_DOCUMENTATION.md`, dan `.vscode/` belum ditambahkan ke Git
