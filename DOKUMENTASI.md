# Dokumentasi Tugas Project PDP 14 — Fungsi Rekursif & Iteratif (C++)

**Nama:** Nabil Arif Triyanto  
**NIM:** A18.2026.00240  
**Kelas:** N201701  
**Mata Kuliah:** Dasar Pemrograman  

---

## Deskripsi Project

Project ini berisi implementasi tiga kasus pemrograman C++ untuk **PDP 14** yang membahas konsep **fungsi rekursif** (basis dan rekurens) serta perbandingannya dengan pendekatan **iteratif** (perulangan `for`).

---

## Struktur Direktori

```text
tugas_daspro/
├── A18.2026.00240_PDP14_Kasus1/
│   ├── main.cpp        # Penjumlahan rekursif
│   └── main.exe        # Hasil kompilasi Kasus 1
├── A18.2026.00240_PDP14_Kasus2/
│   ├── main.cpp        # Pengurangan rekursif
│   └── main.exe        # Hasil kompilasi Kasus 2
├── A18.2026.00240_PDP14_Kasus3/
│   ├── main.cpp        # Menu Pangkat, Fibonacci, Penjumlahan, & Pengurangan (Rekursif & Iteratif)
│   └── main.exe        # Hasil kompilasi Kasus 3
├── DOKUMENTASI.md      # Dokumentasi project PDP 14
└── README.md           # Ringkasan repository tugas
```

---

## Penjelasan Tiap Kasus

### 1. Kasus 1 — Penjumlahan Rekursif (`A18.2026.00240_PDP14_Kasus1/main.cpp`)

Program menghitung hasil penjumlahan `A + B` secara rekursif tanpa menggunakan operator `+` langsung pada hasil akhir, melainkan menaikkan `a` sebesar `1` dan menurunkan `b` sebesar `1` di setiap pemanggilan rekursif.

- **Fungsi:** `int jumlah(int a, int b)`
  - **Basis:** `b == 0` → mengembalikan `a`.
  - **Rekurens:** `jumlah(a + 1, b - 1)`.
- **Input:** `A` (bilangan bulat) dan `B` (bilangan bulat, `B >= 0`).
- **Validasi:** Jika input bukan angka (`!cin`) atau `B < 0`, program menampilkan `Input tidak valid` dan keluar dengan kode `1`.
- **Contoh Eksekusi:**
  ```text
  Masukan A: 5
  Masukan B: 3
  Jumlah bilangan: 8
  ```

---

### 2. Kasus 2 — Pengurangan Rekursif (`A18.2026.00240_PDP14_Kasus2/main.cpp`)

Program menghitung hasil pengurangan `A - B` secara rekursif dengan menurunkan `a` dan `b` masing-masing sebesar `1` pada setiap pemanggilan hingga `b == 0`.

- **Fungsi:** `int kurang(int a, int b)`
  - **Basis:** `b == 0` → mengembalikan `a`.
  - **Rekurens:** `kurang(a - 1, b - 1)`.
- **Input:** `A` (bilangan bulat) dan `B` (bilangan bulat, `B >= 0`).
- **Validasi:** Jika input bukan angka (`!cin`) atau `B < 0`, program menampilkan `Input tidak valid` dan keluar dengan kode `1`.
- **Contoh Eksekusi:**
  ```text
  Masukkan A: 10
  Masukkan B: 4
  Hasil Pengurangan: 6
  ```

---

### 3. Kasus 3 — Pangkat, Fibonacci, Penjumlahan, & Pengurangan (`A18.2026.00240_PDP14_Kasus3/main.cpp`)

Program berbasis menu interaktif (pilihan `1` sampai `6`) yang menggabungkan implementasi **rekursif** dan **iteratif** untuk beberapa operasi aritmetika dan deret.

#### Daftar Fungsi

| Nama Fungsi | Tipe Kembalian | Pendekatan | Deskripsi |
| :--- | :--- | :--- | :--- |
| `pangkatRekursif(int a, int n)` | `long long` | Rekursif | Menghitung $a^n$ dengan basis `n == 0` mengembalikan `1` dan rekurens `a * pangkatRekursif(a, n - 1)`. |
| `fibonacciRekursif(int n)` | `int` | Rekursif | Menghitung suku ke-`n` deret Fibonacci dengan basis `n <= 1` mengembalikan `n` dan rekurens `fibonacciRekursif(n - 1) + fibonacciRekursif(n - 2)`. |
| `jumlahIteratif(int a, int b)` | `int` | Iteratif | Menambahkan `1` ke `a` sebanyak `b` kali menggunakan perulangan `for`. |
| `kurangIteratif(int a, int b)` | `int` | Iteratif | Mengurangi `1` dari `a` sebanyak `b` kali menggunakan perulangan `for`. |
| `pangkatIteratif(int a, int n)` | `long long` | Iteratif | Mengalikan `hasil` (awal `1`) dengan `a` sebanyak `n` kali menggunakan perulangan `for`. |
| `fibonacciIteratif(int n)` | `void` | Iteratif | Mencetak `n` suku pertama deret Fibonacci secara berurutan dimulai dari `0` dan `1`. |

#### Menu & Validasi Input

1. **Menu 1 (`Pangkat (rekursif)`)**, **Menu 3 (`Penjumlahan (iteratif)`)**, **Menu 4 (`Pengurangan (iteratif)`)**, **Menu 5 (`Pangkat (iteratif)`)**:
   - Meminta input `A` dan `B` dengan syarat `B >= 0`.
2. **Menu 2 (`Fibonacci (rekursif)`)** dan **Menu 6 (`Fibonacci (iteratif)`)**:
   - Meminta input banyak suku `n` dengan syarat `0 <= n <= 40`.
3. **Validasi:**
   - Pilihan menu harus berada pada rentang `1`–`6`.
   - Jika input tidak valid (`!cin` atau di luar batas yang ditentukan), program mencetak `Input tidak valid` dan berhenti dengan kode `1`.

- **Contoh Eksekusi (Menu 2 — Fibonacci Rekursif):**
  ```text
  1. Pangkat (rekursif)
  2. Fibonacci (rekursif)
  3. Penjumlahan (iteratif)
  4. Pengurangan (iteratif)
  5. Pangkat (iteratif)
  6. Fibonacci (iteratif)
  Pilih menu (1-6): 2
  Masukkan banyak suku (0-40): 7
  Deret Fibonacci: 0 1 1 2 3 5 8
  ```

---

## Cara Kompilasi dan Menjalankan Program

Masuk ke folder masing-masing kasus melalui terminal, lalu kompilasi dan jalankan menggunakan `g++`:

```bash
# Contoh untuk Kasus 1
cd A18.2026.00240_PDP14_Kasus1
g++ main.cpp -o main
./main.exe
```

Lakukan langkah yang sama untuk `A18.2026.00240_PDP14_Kasus2` dan `A18.2026.00240_PDP14_Kasus3`.
