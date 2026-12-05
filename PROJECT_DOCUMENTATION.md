# Dokumentasi Project Tugas Dasar Pemrograman

## Identitas Project

| Detail | Keterangan |
|---|---|
| Mata kuliah | Dasar Pemrograman |
| Pemilik | Nabil Arif |
| NIM | A18.2026.00240 |
| Bahasa pemrograman | C++ |
| Branch aktif saat dokumentasi dibuat | `struct_geometri` |
| Materi utama | Struktur data `struct`, perhitungan geometri, dan fungsi matematika |

Project ini merupakan program C++ sederhana yang menggunakan `struct` untuk mengelompokkan data dan hasil perhitungan empat bangun geometri:

- Persegi panjang
- Lingkaran
- Kerucut
- Bola

Program meminta ukuran dari pengguna, menghitung luas atau volume, lalu menampilkan seluruh hasil dalam satu ringkasan.

## Struktur Project

```text
tugas_daspro/
├── README.md
├── PROJECT_DOCUMENTATION.md
├── main.cpp
└── main.exe
```

- `main.cpp` berisi seluruh definisi `struct`, proses input, perhitungan, dan output.
- `main.exe` adalah hasil kompilasi Windows dari `main.cpp`.
- `README.md` berisi identitas pemilik dan petunjuk penggunaan branch Git serta compilation C++.

## Struktur Data yang Digunakan

Project mendefinisikan empat jenis `struct` di awal program.

### Persegi Panjang

```cpp
struct PersegiPanjang {
    double panjang, lebar, luas;
};
```

`struct` ini menyimpan panjang, lebar, dan luas persegi panjang.

### Lingkaran

```cpp
struct Lingkaran {
    double r, luas;
};
```

`struct` ini menyimpan jari-jari `r` dan luas lingkaran.

### Kerucut

```cpp
struct Kerucut {
    double r, t, volume;
};
```

`struct` ini menyimpan jari-jari `r`, tinggi `t`, dan volume kerucut.

### Bola

```cpp
struct Bola {
    double r, volume;
};
```

`struct` ini menyimpan jari-jari `r` dan volume bola.

Variabel bertipe `double` dipakai agar hasil perhitungan dapat menyimpan angka desimal.

## Konstanta PI

Program mendefinisikan konstanta:

```cpp
const double PHI = 3.14159;
```

Konstanta tersebut dipakai pada perhitungan kerucut dan bola.

Lingkaran menggunakan nilai pi lain yang ditulis langsung sebagai:

```cpp
22.0 / 7
```

## Proses Perhitungan

### 1. Persegi Panjang

Program meminta:

- Panjang
- Lebar

Rumus luas:

```text
luas = panjang x lebar
```

Implementasi:

```cpp
pp.luas = pp.panjang * pp.lebar;
```

Contoh:

```text
Panjang = 10
Lebar = 5
Luas = 50
```

### 2. Lingkaran

Program meminta jari-jari lingkaran.

Rumus luas:

```text
luas = 22/7 x r x r
```

Implementasi:

```cpp
l.luas = 22.0 / 7 * l.r * l.r;
```

Penggunaan `22.0` memastikan pembagian menghasilkan bilangan desimal.

Contoh:

```text
r = 7
luas = 154
```

### 3. Kerucut

Program meminta:

- Jari-jari `r`
- Tinggi `t`

Rumus volume kerucut:

```text
volume = 1/3 x phi x r² x t
```

Implementasi:

```cpp
k.volume = 1.0 / 3 * PHI * pow(k.r, 2) * k.t;
```

Fungsi `pow(k.r, 2)` digunakan untuk menghitung `r²`.

### 4. Bola

Program meminta jari-jari bola.

Rumus volume bola:

```text
volume = 4/3 x phi x r³
```

Implementasi:

```cpp
b.volume = 4.0 / 3 * PHI * pow(b.r, 3);
```

Fungsi `pow(b.r, 3)` digunakan untuk menghitung `r³`.

## Alur Eksekusi Program

1. Program mendefinisikan konstanta `PHI`.
2. Program mendefinisikan empat jenis `struct`.
3. Program membuat satu variabel untuk setiap `struct`:
   - `pp` untuk persegi panjang;
   - `l` untuk lingkaran;
   - `k` untuk kerucut;
   - `b` untuk bola.
4. Program meminta input panjang dan lebar.
5. Program menghitung luas persegi panjang.
6. Program meminta input jari-jari lingkaran.
7. Program menghitung luas lingkaran.
8. Program meminta input jari-jari dan tinggi kerucut.
9. Program menghitung volume kerucut.
10. Program meminta input jari-jari bola.
11. Program menghitung volume bola.
12. Program menampilkan semua hasil dalam satu ringkasan.

## Contoh Skenario Input

```text
Masukkan panjang: 10
Masukkan lebar: 5
Jari-Jari: 7
Jari-jari (r): 7
Tinggi (t): 10
Jari-jari (r): 7
```

Contoh hasil:

```text
Luas Persegi Panjang: 50
Luas Lingkaran      : 154
Volume Kerucut      : 513.126
Volume Bola         : 1436.76
```

Nilai sebenarnya dapat sedikit berbeda tergantung pembulatan nilai pi yang digunakan.

## Header dan Library

### `<iostream>`

Digunakan untuk input dan output melalui:

- `cin`
- `cout`
- `endl`

### `<cmath>`

Digunakan untuk fungsi matematika `pow()` yang menghitung pangkat.

## Konsep yang Dipelajari

| Konsep | Penerapan |
|---|---|
| `struct` | Mengelompokkan data berdasarkan jenis bangun |
| Variabel `double` | Menyimpan ukuran dan hasil desimal |
| Konstanta `const` | Menyimpan nilai PI |
| `cin` dan `cout` | Menerima dan menampilkan data |
| `pow()` | Menghitung pangkat untuk jari-jari |
| Operasi aritmetika | Menghitung luas dan volume |
| Urutan eksekusi | Menjalankan input dan perhitungan dari atas ke bawah |

## Cara Menjalankan

### Menggunakan Executable

Jalankan dari terminal Windows pada root repository:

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

## Catatan dan Saran Pengembangan

1. Perbaiki judul output `"Persergi Panjang"` menjadi `"Persegi Panjang"`.
2. Gunakan satu nilai pi secara konsisten, misalnya `3.14159` atau `acos(-1)`.
3. Tambahkan validasi agar panjang, lebar, jari-jari, dan tinggi tidak bernilai negatif.
4. Tambahkan label satuan pada input dan output.
5. Pisahkan setiap perhitungan ke dalam fungsi agar program lebih modular.
6. Tambahkan variabel luas untuk kerucut dan bola jika fungsi lanjutan akan digunakan.
7. Tampilkan hasil dengan presisi yang konsisten menggunakan `setprecision()`.
8. Hindari menyimpan executable ke repository Git dan gunakan `.gitignore`.

## Status Repository

Berdasarkan pemeriksaan workspace saat dokumentasi dibuat:

- Branch aktif: `struct_geometri`
- Source code project: `main.cpp`
- Hasil kompilasi: `main.exe`
- Kedua file belum ditambahkan ke Git
- `PROJECT_DOCUMENTATION.md` belum ditambahkan ke Git
