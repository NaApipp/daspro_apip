# Dokumentasi Project Latihan Perulangan Bersarang

## Identitas Project

| Detail | Keterangan |
|---|---|
| Mata kuliah | Dasar Pemrograman |
| Pemilik | Nabil Arif |
| NIM | A18.2026.00240 |
| Bahasa pemrograman | C++ |
| Branch aktif saat dokumentasi dibuat | `uts_daspro` |
| Materi utama | Perulangan bersarang, matriks, koordinat, dan pola bintang |

Project ini berisi tiga latihan C++ yang menggunakan perulangan `for` bersarang untuk menghasilkan matriks angka, pasangan koordinat, dan pola segitiga bintang.

## Struktur Project

```text
tugas_daspro/
├── README.md
├── PROJECT_DOCUMENTATIONS.md
├── point_3/
│   ├── main.cpp
│   └── main.exe
├── point_4/
│   ├── main.cpp
│   └── main.exe
└── point_5/
    ├── main.cpp
    └── main.exe
```

- `point_3` menampilkan matriks angka berurutan.
- `point_4` menampilkan pasangan koordinat `(i, j)`.
- `point_5` menampilkan tiga bentuk pola segitiga bintang.

## Point 3: Matriks Angka Berurutan

Lokasi: [point_3/main.cpp](point_3/main.cpp)

### Tujuan

Program menampilkan angka berurutan dalam matriks berukuran 3 baris dan 3 kolom.

### Logika Program

Program menggunakan dua perulangan `for`:

- Perulangan luar `i` mengatur baris.
- Perulangan dalam `j` mengatur kolom.

Variabel `angka` dimulai dari `1` dan bertambah setiap kali sebuah nilai ditampilkan.

Setelah satu baris selesai, program menampilkan `endl` untuk pindah ke baris berikutnya.

### Kode Inti

```cpp
int angka = 1;
for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
        cout << angka << " ";
        angka++;
    }
    cout << endl;
}
```

### Hasil Program

```text
1 2 3
4 5 6
7 8 9
```

### Konsep yang Digunakan

- Perulangan bersarang.
- Variabel counter.
- Pengelompokan output berdasarkan baris.
- Increment menggunakan `angka++`.

## Point 4: Pasangan Koordinat

Lokasi: [point_4/main.cpp](point_4/main.cpp)

### Tujuan

Program menampilkan pasangan koordinat untuk tiga baris dan empat kolom.

### Logika Program

Perulangan luar menjalankan nilai `i` dari `1` sampai `3`.

Perulangan dalam menjalankan nilai `j` dari `1` sampai `4`.

Setiap kombinasi `i` dan `j` ditampilkan dalam format:

```text
(i,j)
```

Setelah perulangan dalam selesai, program pindah ke baris baru.

### Kode Inti

```cpp
for (int i = 1; i <= 3; i++) {
    for (int j = 1; j <= 4; j++) {
        cout << "(" << i << "," << j << ") ";
    }
    cout << endl;
}
```

### Hasil Program

```text
(1,1) (1,2) (1,3) (1,4)
(2,1) (2,2) (2,3) (2,4)
(3,1) (3,2) (3,3) (3,4)
```

### Konsep yang Digunakan

- Perulangan nested `for`.
- Pembentukan koordinat dua dimensi.
- Penggunaan variabel `i` sebagai baris.
- Penggunaan variabel `j` sebagai kolom.

## Point 5: Pola Segitiga Bintang

Lokasi: [point_5/main.cpp](point_5/main.cpp)

### Tujuan

Program menampilkan tiga pola bintang:

1. Segitiga rata kiri.
2. Segitiga rata kanan.
3. Segitiga piramida.

Ukuran tinggi segitiga ditentukan oleh variabel:

```cpp
int n = 5;
```

## Pola 1: Segitiga Rata Kiri

### Logika

Perulangan luar `i` menentukan baris.

Perulangan dalam `j` mencetak bintang sebanyak nilai `i` pada baris tersebut.

```cpp
for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= i; j++) cout << "*";
    cout << endl;
}
```

### Hasil

```text
*
**
***
****
*****
```

Jumlah bintang bertambah satu pada setiap baris.

## Pola 2: Segitiga Rata Kanan

### Logika

Pada setiap baris, program melakukan dua tahap:

1. Menampilkan spasi.
2. Menampilkan bintang.

Jumlah spasi dihitung dengan:

```text
n - i
```

Jumlah bintang dihitung dengan:

```text
i
```

### Kode Inti

```cpp
for (int i = 1; i <= n; i++) {
    for (int s = 1; s <= n - i; s++) cout << " ";
    for (int j = 1; j <= i; j++) cout << "*";
    cout << endl;
}
```

### Hasil

```text
    *
   **
  ***
 ****
*****
```

Spasi membuat segitiga tampak rata kanan.

## Pola 3: Segitiga Piramida

### Logika

Pola piramida membutuhkan:

- Spasi sebagai penyeimbang kiri.
- Jumlah bintang yang bertambah dua.

Jumlah spasi:

```text
n - i
```

Jumlah bintang:

```text
2 x i - 1
```

### Kode Inti

```cpp
for (int i = 1; i <= n; i++) {
    for (int s = 1; s <= n - i; s++) cout << " ";
    for (int j = 1; j <= 2 * i - 1; j++) cout << "*";
    cout << endl;
}
```

### Hasil

```text
    *
   ***
  *****
 ********
*********
```

Catatan: hasil sumber menggunakan tingkat 5, tetapi spasi pada baris terakhir hasil di atas tidak terlihat karena baris terakhir tidak membutuhkan spasi.

## Ringkasan Pola

| Pola | Perulangan Spasi | Perulangan Bintang |
|---|---:|---:|
| Segitiga rata kiri | Tidak ada | `i` |
| Segitiga rata kanan | `n - i` | `i` |
| Piramida | `n - i` | `2 * i - 1` |

## Konsep C++ yang Digunakan

| Konsep | Penerapan |
|---|---|
| Perulangan `for` | Membuat baris dan kolom |
| Nested loop | Membentuk matriks dan pola |
| Variabel `i` | Mewakili baris atau tingkat |
| Variabel `j` | Mewakili kolom atau banyak bintang |
| Variabel `angka` | Membuat angka berurutan |
| `endl` | Pindah ke baris baru |
| `cout` | Menampilkan angka, koordinat, spasi, dan bintang |
| Variabel `n` | Menentukan tinggi pola |

## Cara Menjalankan

### Menggunakan Executable

Jalankan dari root repository melalui PowerShell:

```powershell
.\point_3\main.exe
.\point_4\main.exe
.\point_5\main.exe
```

### Mengompilasi Source Code

Pastikan `g++` tersedia pada `PATH`.

```powershell
g++ .\point_3\main.cpp -o .\point_3\main.exe
g++ .\point_4\main.cpp -o .\point_4\main.exe
g++ .\point_5\main.cpp -o .\point_5\main.exe
```

## Saran Pengembangan

1. Menjadikan ukuran matriks sebagai input pengguna.
2. Menjadikan nilai awal angka sebagai input pengguna.
3. Membuat koordinat dinamis berdasarkan jumlah baris dan kolom.
4. Menjadikan tinggi pola sebagai input pengguna.
5. Menambahkan segitiga bentuk lain seperti segitiga terbalik atau berlubang.
6. Membuat fungsi terpisah untuk setiap pola.
7. Tidak menyimpan executable ke Git dan gunakan `.gitignore`.

## Status Repository

Berdasarkan pemeriksaan workspace saat dokumentasi dibuat:

- Branch aktif: `uts_daspro`
- Tiga folder latihan ditemukan: `point_3`, `point_4`, dan `point_5`
- Setiap folder berisi `main.cpp` dan `main.exe`
- Ketiga folder belum ditambahkan ke Git
- `PROJECT_DOCUMENTATIONS.md` belum ditambahkan ke Git
