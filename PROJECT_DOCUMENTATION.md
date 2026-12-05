# Dokumentasi Project Tugas Dasar Pemrograman

## Informasi Project

| Detail | Keterangan |
|---|---|
| Mata kuliah | Dasar Pemrograman |
| Semester | 1 |
| Pemilik | Nabil Arif |
| NIM | A18.2026.00240 |
| Bahasa | C++ |
| Branch aktif saat dokumentasi dibuat | `pertemuan_8` |

Repository ini digunakan untuk menyimpan tugas-tugas mata kuliah Dasar Pemrograman. Saat ini, workspace berisi dua program latihan yang disimpan dalam folder `kasus_1` dan `kasus_3`.

## Struktur Folder

```text
tugas_daspro/
├── README.md
├── PROJECT_DOCUMENTATION.md
├── kasus_1/
│   ├── main.cpp
│   └── main.exe
└── kasus_3/
    ├── main.cpp
    └── main.exe
```

- `README.md` berisi identitas pemilik, penjelasan penggunaan branch Git, dan informasi umum repository.
- `kasus_1/main.cpp` berisi program klasifikasi bilangan.
- `kasus_3/main.cpp` berisi program transaksi toko dan perhitungan diskon.
- File `main.exe` merupakan hasil kompilasi program C++ untuk sistem Windows.

## Kasus 1: Klasifikasi Bilangan

Lokasi: [kasus_1/main.cpp](kasus_1/main.cpp)

### Tujuan

Program meminta satu bilangan bulat dari pengguna, kemudian menentukan apakah bilangan tersebut:

- bernilai nol;
- positif;
- negatif;
- genap; atau
- ganjil.

### Alur Program

1. Deklarasikan variabel `number` bertipe `int`.
2. Tampilkan pesan `Input Number: `.
3. Terima input bilangan dari pengguna.
4. Periksa nilai bilangan:
   - jika `number == 0`, tampilkan bahwa bilangan tersebut adalah nol;
   - jika `number > 0`, tampilkan bahwa bilangan tersebut positif;
   - selain itu, tampilkan bahwa bilangan tersebut negatif;
5. Untuk bilangan yang bukan nol, gunakan operasi modulo `number % 2`:
   - jika hasilnya `0`, bilangan adalah genap;
   - jika hasilnya bukan `0`, bilangan adalah ganjil.

### Contoh Eksekusi

```text
Input Number: 12
12 Is a positive  number
also even number
```

```text
Input Number: -7
-7 is a negative number
also odd number
```

```text
Input Number: 0
0 Is a zero number
```

### Konsep yang Digunakan

- Input dan output melalui `iostream`
- Variabel bertipe `int`
- Percabangan `if` dan `else`
- Operator pembanding
- Operator modulo (`%`)

## Kasus 3: Sistem Penjualan Toko Baba Slamet

Lokasi: [kasus_3/main.cpp](kasus_3/main.cpp)

### Tujuan

Program mensimulasikan pembelian tiga jenis produk pada toko Baba Slamet. Pengguna memilih produk dan jumlah barang, kemudian program menghitung subtotal, diskon, total akhir, dan bonus.

### Produk yang Tersedia

| Pilihan | Produk | Harga Satuan |
|---|---|---:|
| 1 | Kertas A4 80 Gram PAPER | Rp55.000 |
| 2 | Tinta warna printer merk inkq | Rp125.000 |
| 3 | Flashdisk sundrive 64 GB | Rp180.000 |

### Aturan Perhitungan

#### Produk 1: Kertas A4

| Jumlah Barang | Diskon | Bonus |
|---|---:|---|
| 3 sampai 5 | 5% | Tidak ada |
| 6 sampai 10 | 10% | Tidak ada |
| 11 sampai 15 | 15% | Tidak ada |
| Lebih dari 15 | 20% | Free Boba Milk Tea |

Persamaan:

```text
subtotal = harga satuan x jumlah barang
diskon = subtotal x persentase diskon
total = subtotal - diskon
```

#### Produk 2: Tinta Printer

| Jumlah Barang | Diskon | Bonus |
|---|---:|---|
| 3 sampai 10 | 10% | Free 1 tinta warna hitam |
| Lebih dari 10 | Rp2.000 + 20% dari subtotal | Free 1 pack |

Persamaan:

```text
subtotal = harga satuan x jumlah barang
diskon = (subtotal x persentase) + penambahan diskon
total = subtotal - diskon
```

Catatan implementasi: baris diskon tinta saat ini menggunakan `subtotal * (20 / 100) + 2000`. Karena `20 / 100` adalah pembagian bilangan bulat dan menghasilkan `0`, formula tersebut belum menghasilkan diskon 20% yang dimaksud. Agar sesuai aturan, bagian tersebut sebaiknya ditulis `subtotal * 20 / 100 + 2000`.

#### Produk 3: Flashdisk

| Subtotal | Diskon | Bonus |
|---|---:|---|
| Rp1.000.000 sampai Rp5.000.000 | Rp250.000 | Free 1 mini bag |
| Lebih dari Rp5.000.000 | Rp750.000 | Free 1 regular bag dan 1 gantungan kunci |

Persamaan:

```text
diskon = jumlah diskon tetap sesuai subtotal
total = subtotal - diskon
```

### Alur Program

1. Tampilkan judul toko dan daftar produk.
2. Pengguna memilih produk dengan angka `1` sampai `3`.
3. Pengguna memasukkan jumlah barang.
4. Program menentukan harga berdasarkan pilihan.
5. Program menghitung subtotal.
6. Program memeriksa jumlah atau subtotal untuk menentukan diskon dan bonus.
7. Program menghitung total akhir.
8. Program mencetak struk berisi subtotal, diskon, total, dan bonus.

Jika pengguna memilih angka selain `1` sampai `3`, program menampilkan `Pilihan Tidak Tersedia!!`. Namun, variabel `subtotal`, `diskon`, dan `total` tetap perlu diperhatikan pada kondisi input tidak valid karena program belum memberikan validasi input yang lengkap.

### Contoh Keluaran

Contoh untuk satu pembelian kertas A4 sebanyak 12 buah:

```text
=== TOKO BABA SLAMET - GREAT SALE ===
1. Kertas A4 80 Gram PAPER (Rp. 55.000)
2. Tinta warna printer merk inkq (Rp. 125.000)
3. Flashdisk sundrive 64Gb (Rp. 180.000)
Pilih Produk (1-3): 1
Jumlah Barang: 12

=== struk ===
Harga Sebelum Diskon: 660000
Diskon: 99000
Harga Setelah Diskon: 561000
Bonus: -
```

## Cara Menjalankan

### Menggunakan Program yang Sudah Dikompilasi

Jalankan file executable melalui terminal Windows:

```powershell
.\kasus_1\main.exe
.\kasus_3\main.exe
```

Atau double-click file `main.exe` pada Windows.

### Mengompilasi dari Source Code

Pastikan `g++` sudah terpasang dan tersedia pada `PATH`.

Kasus 1:

```powershell
g++ .\kasus_1\main.cpp -o .\kasus_1\main.exe
.\kasus_1\main.exe
```

Kasus 3:

```powershell
g++ .\kasus_3\main.cpp -o .\kasus_3\main.exe
.\kasus_3\main.exe
```

Alternatif compiler yang umum digunakan pada Windows adalah **MinGW-w64**, **G++ melalui MSYS2**, atau kompiler C++ yang tersedia di terminal Visual Studio.

## Catatan Pengembangan

Beberapa pengembangan yang direkomendasikan:

1. Tambahkan validasi agar pilihan produk harus bernilai `1` sampai `3`.
2. Tambahkan validasi agar jumlah barang tidak bernilai negatif atau nol.
3. Perbaiki perhitungan diskon tinta dengan menggunakan pembagian setelah perkalian persentase.
4. Tambahkan fungsi agar logika perhitungan dapat diuji secara terpisah.
5. Gunakan `Rp` dan pemisah ribuan pada tampilan struk agar lebih mudah dibaca.
6. Tambahkan berkas `.gitignore` untuk membedakan source code, executable, dan berkas hasil build.
7. Commit source code dan executable secara terpisah atau, idealnya, commit source code saja tanpa executable.

## Status Repository

Berdasarkan pemeriksaan saat dokumentasi dibuat:

- Branch aktif: `pertemuan_8`
- Branch lokal tersedia: `master` dan `pertemuan_8`
- Branch remote tersedia: `origin/master`
- Hanya `README.md` yang tercatat sebagai berkas Git.
- Folder `kasus_1`, `kasus_3`, dan `PROJECT_DOCUMENTATION.md` masih berstatus file baru atau belum ditambahkan ke Git.