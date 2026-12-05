# Dokumentasi Project Tugas Dasar Pemrograman

## Identitas Project

| Detail | Keterangan |
|---|---|
| Mata kuliah | Dasar Pemrograman |
| Pemilik | Nabil Arif |
| NIM | A18.2026.00240 |
| Bahasa pemrograman | C++ |
| Branch aktif saat dokumentasi dibuat | `array` |
| Materi utama | Array dua dimensi dan array tiga dimensi |

Repository ini berisi latihan C++ untuk menyimpan, mengolah, dan menampilkan data menggunakan array satu, dua, dan tiga dimensi.

## Struktur Project

```text
tugas_daspro/
├── README.md
├── PROJECT_DOCUMENTATION.md
├── daspro_2d/
│   ├── main.cpp
│   └── main.exe
└── daspro_3d/
    ├── main.cpp
    └── main.exe
```

- `daspro_2d` berisi program laporan penjualan menggunakan array dua dimensi.
- `daspro_3d` berisi program data obat menggunakan array tiga dimensi.
- Setiap folder memiliki source code `main.cpp` dan executable Windows `main.exe`.

## Latihan 1: Array Dua Dimensi - Laporan Penjualan

Lokasi: [daspro_2d/main.cpp](daspro_2d/main.cpp)

### Tujuan

Program menerima data tiga buah barang, menghitung total harga, menghitung kembalian, dan menampilkannya dalam bentuk tabel laporan penjualan.

### Struktur Data

Program menggunakan array dua jenis:

```cpp
char nama[N][20];
long long data[N][5];
```

- `nama[N][20]` menyimpan nama barang.
- `N = 3` berarti ada tiga barang.
- `data[N][5]` menyimpan lima nilai numerik untuk setiap barang.
- `char nama[N][20]` menyimpan maksimal 19 karakter nama ditambah karakter akhir `'\0'`.

Kolom array `data`:

| Indeks Kolom | Data |
|---:|---|
| 0 | Jumlah barang |
| 1 | Harga satuan |
| 2 | Total harga |
| 3 | Uang pembayaran |
| 4 | Kembalian |

### Proses Input

Untuk setiap barang, program meminta:

1. Nama barang.
2. Jumlah barang.
3. Harga satuan.
4. Jumlah uang yang dibayar.

Nama barang dibaca menggunakan `cin.getline()` agar dapat menerima nama yang mengandung spasi.

### Perhitungan

Total dihitung dari jumlah dikalikan harga:

```cpp
data[i][2] = data[i][0] * data[i][1];
```

Kembalian dihitung dari pembayaran dikurangi total:

```cpp
data[i][4] = data[i][3] - data[i][2];
```

Rumusnya adalah:

```text
total = jumlah x harga
kembalian = bayar - total
```

### Penanganan Input

Setelah membaca jumlah, harga, dan bayar menggunakan `cin >>`, program memanggil `cin.ignore()` untuk membuang karakter newline yang tersisa sebelum pembacaan nama berikutnya menggunakan `getline`.

Hal ini penting agar nama barang berikutnya tidak melewati baris input secara tidak sengaja.

### Output

Program menampilkan tabel dengan kolom:

- Nomor
- Nama barang
- Jumlah
- Harga
- Total
- Bayar
- Kembalian

Format tabel dibuat menggunakan:

- `setw()` untuk mengatur lebar kolom;
- `left` untuk perataan teks ke kiri;
- `string(75, '-')` untuk membuat garis pemisah.

### Contoh Alur

```text
Data barang ke-1
Nama Barang : Apel
Jumlah      : 3
Harga       : 5000
Total       : 15000
Bayar       : 20000
```

Program akan menyimpan kembalian sebesar `5000`.

## Latihan 2: Array Tiga Dimensi - Data Obat

Lokasi: [daspro_3d/main.cpp](daspro_3d/main.cpp)

### Tujuan

Program menyimpan daftar obat dalam tiga kategori dan menampilkannya dalam bentuk tabel berdasarkan kategori.

### Struktur Data

Program menggunakan tiga array:

```cpp
string kategori[3];
string atribut[3];
string data[3][3][3];
```

#### Array Kategori

```cpp
{"Tablet", "Sirup", "Salep"}
```

#### Array Atribut

```cpp
{"Nama Barang", "Harga", "Stock"}
```

#### Array Data Tiga Dimensi

```cpp
string data[3][3][3];
```

Dimensi array memiliki arti sebagai berikut:

| Indeks | Arti |
|---|---|
| Indeks pertama `i` | Kategori obat |
| Indeks kedua `j` | Barang dalam kategori |
| Indeks ketiga `k` | Atribut barang |

Mapping data:

```text
data[kategori][barang][atribut]
```

Contoh:

```cpp
data[0][0][0] = "Paracetamol";
data[0][0][1] = "Rp. 5.000";
data[0][0][2] = "100Pcs";
```

Nilai tersebut berarti barang pertama pada kategori Tablet memiliki nama `Paracetamol`, harga `Rp. 5.000`, dan stok `100 Pcs`.

### Data yang Tersedia

#### Kategori Tablet

| Barang | Harga | Stok |
|---|---|---|
| Paracetamol | Rp. 5.000 | 100 Pcs |
| Amoxicilin | Rp. 12.000 | 20 Pcs |
| Vitamin C | Rp. 8.000 | 90 Pcs |

#### Kategori Sirup

| Barang | Harga | Stok |
|---|---|---|
| OBH Combi | Rp. 7.000 | 98 Pcs |
| Woods Papermint | Rp. 18.000 | 43 Pcs |
| Paracetamol Sirup | Rp. 10.000 | 65 Pcs |

#### Kategori Salep

| Barang | Harga | Stok |
|---|---|---|
| Betadine | Rp. 9.000 | 120 Pcs |
| Counterpain | Rp. 29.000 | 76 Pcs |
| Bipoplecatine | Rp. 20.000 | 10 Pcs |

### Proses Tampil Data

Program menggunakan tiga perulangan bersarang:

```cpp
for (int i = 0; i < 3; i++) {
    // kategori
    for (int j = 0; j < 3; j++) {
        // barang
        for (int k = 0; k < 3; k++) {
            // atribut
        }
    }
}
```

Urutan proses:

1. Pilih satu kategori berdasarkan indeks `i`.
2. Tampilkan judul kategori.
3. Tampilkan header atribut.
4. Pilih satu barang berdasarkan indeks `j`.
5. Tampilkan data nama barang, harga, dan stok dari indeks `k`.
6. Ulangi untuk kategori berikutnya.

## Konsep C++ yang Digunakan

| Konsep | Penggunaan |
|---|---|
| Array dua dimensi | Menyimpan nama dan data numerik penjualan |
| Array tiga dimensi | Menyimpan kategori, barang, dan atribut |
| `char` | Menyimpan nama barang dalam array karakter |
| `string` | Menyimpan nama kategori, atribut, dan data obat |
| `cin.getline()` | Membaca nama barang beserta spasi |
| `cin.ignore()` | Membuang newline tersisa setelah input numeric |
| Perulangan `for` | Memproses dan menampilkan setiap elemen |
| `setw()` | Mengatur lebar kolom |
| `left` | Meratakan output tabel ke kiri |
| `long long` | Menyimpan nilai numerik transaksi yang besar |

## Cara Menjalankan

### Menggunakan Executable

Jalankan melalui PowerShell dari root repository:

```powershell
.\daspro_2d\main.exe
.\daspro_3d\main.exe
```

### Mengompilasi Source Code

Pastikan `g++` tersedia pada `PATH`.

```powershell
g++ .\daspro_2d\main.cpp -o .\daspro_2d\main.exe
g++ .\daspro_3d\main.cpp -o .\daspro_3d\main.exe
```

## Catatan dan Saran Pengembangan

1. Gunakan `string` daripada `char` pada laporan penjualan agar nama barang lebih fleksibel.
2. Tambahkan validasi jumlah barang, harga, dan pembayaran agar tidak negatif.
3. Tambahkan pemeriksaan bila uang pembayaran kurang dari total.
4. Pisahkan data obat ke file eksternal atau struktur data yang lebih mudah dikelola.
5. Gunakan konstanta untuk jumlah kategori, barang, dan atribut agar indeks tidak dibuat berulang.
6. Pertimbangkan penggunaan `vector` untuk jumlah data yang dinamis.
7. Hindari menyimpan executable hasil kompilasi ke Git dan gunakan `.gitignore`.

## Status Repository

Berdasarkan pemeriksaan workspace saat dokumentasi dibuat:

- Branch aktif: `array`
- Dua folder latihan ditemukan: `daspro_2d` dan `daspro_3d`
- Kedua folder belum ditambahkan ke Git
- `PROJECT_DOCUMENTATION.md` belum ditambahkan ke Git
