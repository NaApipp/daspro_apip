# Dokumentasi Project Tugas Dasar Pemrograman

## Identitas Project

| Detail | Keterangan |
|---|---|
| Mata kuliah | Dasar Pemrograman |
| Pemilik | Nabil Arif |
| NIM | A18.2026.00240 |
| Bahasa | C++ |
| Branch aktif saat dokumentasi dibuat | `pertemuan_6` |
| Fokus materi | Ekspresi aritmetika, operator assignment, operator increment/decrement, dan manipulasi digit bilangan |

Project ini merupakan kumpulan latihan C++ dasar yang mengutamakan pemahaman urutan perhitungan, perubahan nilai variabel, serta penggunaan operator bawaan C++.

## Struktur Folder

```text
tugas_daspro/
├── README.md
├── PROJECT_DOCUMENTATION.md
├── kasus_1/
│   ├── main.cpp
│   └── main.exe
├── kasus_2/
│   ├── main.cpp
│   └── main.exe
├── kasus_3/
│   ├── main.cpp
│   └── main.exe
└── kasus_4/
    ├── main.cpp
    └── main.exe
```

Setiap folder berisi source code C++ pada `main.cpp` dan executable Windows pada `main.exe`.

## Kasus 1: Operasi Aritmetika

Lokasi: [kasus_1/main.cpp](kasus_1/main.cpp)

Kasus ini menunjukkan cara C++ mengevaluasi ekspresi aritmetika berdasarkan prioritas operator.

### Contoh Ekspresi

1. `5 * 2 + 10`
2. `6 / 3 + 2 * 3`
3. `3 - 4 / 2`
4. `x / 3 + y`, dengan `x = 10` dan `y = 5`
5. `y + 3 / x`, dengan `y = 1.5` dan `x = 2.0`

### Penjelasan

- Perkalian dan pembagian dievaluasi sebelum penjumlahan dan pengurangan.
- Pada pembagian bilangan integer, hasil pecahan dibuang. Misalnya `10 / 3` menghasilkan `3`, bukan `3.33`.
- Pada pembagian bilangan desimal, hasil mempertahankan pecahan karena variabel bertipe `double`.
- Ekspresi `5 * 2 + 10` dievaluasi menjadi `(5 * 2) + 10`, sehingga hasilnya `20`.
- Ekspresi `6 / 3 + 2 * 3` dievaluasi menjadi `(6 / 3) + (2 * 3)`, sehingga hasilnya `8`.
- Ekspresi `3 - 4 / 2` dievaluasi menjadi `3 - (4 / 2)`, sehingga hasilnya `1`.

### Variabel yang Digunakan

```cpp
int xi = 10, yi = 5;
double xf = 2.0, yf = 1.5;
```

Variabel `int` digunakan untuk bilangan bulat, sedangkan `double` digunakan untuk bilangan desimal.

## Kasus 2: Operator Assignment

Lokasi: [kasus_2/main.cpp](kasus_2/main.cpp)

Kasus ini mempelajari operator assignment gabungan yang mengubah nilai variabel secara bertahap.

Nilai awal:

```text
x = 5
y = 3
```

### Urutan Eksekusi

| Operasi | Ekspresi | Hasil |
|---|---|---|
| 1 | `x += 1` | `x = 6`, `y = 3` |
| 2 | `x += y` | `x = 9`, `y = 3` |
| 3 | `y -= 1` | `x = 9`, `y = 2` |
| 4 | `y -= x` | `x = 9`, `y = -7` |
| 5 | `x *= y + 1` | `x = -54`, `y = -7` |
| 6 | `y /= 3` | `x = -54`, `y = -2` |

### Operator yang Digunakan

| Operator | Bentuk Lengkap | Penjelasan |
|---|---|---|
| `+=` | `x = x + y` | Menambah nilai variabel |
| `-=` | `y = y - x` | Mengurangi nilai variabel |
| `*=` | `x = x * (y + 1)` | Mengalikan dengan ekspresi |
| `/=` | `y = y / 3` | Membagi dengan pembagian integer |

Karena `x` dan `y` bertipe `int`, pembagian pada langkah terakhir menghasilkan pembagian integer.

## Kasus 3: Operator Increment dan Decrement

Lokasi: [kasus_3/main.cpp](kasus_3/main.cpp)

Kasus ini membandingkan post-increment, post-decrement, pre-increment, dan pre-decrement.

Nilai awal di setiap bagian:

```text
x = 5
y = 3
```

### Post-increment dan Post-decrement

| Operasi | Nilai yang Disimpan ke `hasil` | Nilai Variabel Setelah Eksekusi |
|---|---:|---|
| `x++` | `5` | `x = 6` |
| `y++` | `3` | `y = 4` |
| `x--` | `6` | `x = 5` |
| `y--` | `4` | `y = 3` |

Operator post mengeksekusi operasi dengan nilai lama terlebih dahulu, kemudian menaikkan atau menurunkan variabel.

Contoh:

```cpp
hasil = x++;
```

Artinya `hasil` menerima `5`, lalu `x` berubah menjadi `6`.

### Pre-increment dan Pre-decrement

| Operasi | Nilai yang Disimpan ke `hasil` | Nilai Variabel Setelah Eksekusi |
|---|---:|---|
| `++x` | `6` | `x = 6` |
| `++y` | `4` | `y = 4` |
| `--x` | `5` | `x = 5` |
| `--y` | `3` | `y = 3` |

Operator pre mengubah nilai variabel terlebih dahulu, kemudian hasilnya digunakan oleh ekspresi.

Contoh:

```cpp
hasil = ++x;
```

Artinya `x` berubah dari `5` menjadi `6`, lalu `hasil` menerima `6`.

## Kasus 4: Ekstraksi Digit dan Pecahan

Lokasi: [kasus_4/main.cpp](kasus_4/main.cpp)

Kasus ini berisi dua contoh manipulasi bilangan.

### Soal 1: Mengambil Digit Terakhir

Bilangan awal:

```cpp
int angka = 123;
```

Digit terakhir diperoleh dengan:

```cpp
digitTerakhir = abs(angka) % 10;
```

- `abs(angka)` menghasilkan nilai absolut.
- `% 10` mengambil sisa pembagian dengan `10`.
- Untuk `123`, digit terakhir adalah `3`.

### Soal 2: Memisahkan Bilangan Desimal

Bilangan awal:

```cpp
double desimal = 123.45;
```

Pemrosesan:

```cpp
int bagianInt = (int)desimal;
double bagianPecahan = desimal - bagianInt;
```

Hasil:

| Komponen | Nilai |
|---|---:|
| Bilangan desimal | `123.45` |
| Bagian integer | `123` |
| Bagian pecahan | `0.45` |

Perlu diperhatikan bahwa `(int)desimal` merupakan cast eksplisit yang membuang bagian desimal. Di C++, operasi ini tidak membulatkan angka.

## Konsep C++ yang Dipelajari

| Konsep | Penerapan |
|---|---|
| `cout` | Menampilkan hasil ke terminal |
| Variabel `int` | Menyimpan bilangan bulat |
| Variabel `double` | Menyimpan bilangan desimal |
| Prioritas operator | Menentukan urutan evaluasi ekspresi |
| Pembagian integer | Membuang bagian pecahan pada tipe `int` |
| Assignment operator | Mengubah nilai variabel secara ringkas |
| Increment/decrement | Menambah atau mengurangi nilai sebesar satu |
| Operator modulo `%` | Mengambil sisa pembagian |
| Fungsi `abs()` | Mengambil nilai absolut |
| Cast `(int)` | Mengonversi desimal menjadi integer dengan membuang pecahan |

## Cara Menjalankan

### Menggunakan Executable

Jalankan program melalui PowerShell dari root repository:

```powershell
.\kasus_1\main.exe
.\kasus_2\main.exe
.\kasus_3\main.exe
.\kasus_4\main.exe
```

### Mengompilasi Source Code

Pastikan compiler `g++` tersedia pada `PATH`.

```powershell
g++ .\kasus_1\main.cpp -o .\kasus_1\main.exe
g++ .\kasus_2\main.cpp -o .\kasus_2\main.exe
g++ .\kasus_3\main.cpp -o .\kasus_3\main.exe
g++ .\kasus_4\main.cpp -o .\kasus_4\main.exe
```

## Catatan Pengembangan

1. Gunakan penamaan variabel yang lebih deskriptif.
2. Tambahkan komentar hanya pada bagian rumus yang tidak langsung dipahami.
3. Hindari menyimpan file executable ke repository Git; cukup simpan source code.
4. Tambahkan `.gitignore` untuk file hasil kompilasi.
5. Gunakan `std::endl` secukupnya atau `'\n'` untuk output yang lebih cepat.
6. Gunakan `std::cout << std::fixed` jika nilai desimal perlu format yang konsisten.

## Status Repository

Berdasarkan pemeriksaan workspace saat dokumentasi dibuat:

- Branch aktif: `pertemuan_6`
- Empat folder kasus ditemukan: `kasus_1` sampai `kasus_4`
- Folder kasus masih berstatus belum ditambahkan ke Git
- `PROJECT_DOCUMENTATION.md` masih berstatus belum ditambahkan ke Git