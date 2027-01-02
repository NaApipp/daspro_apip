# Dokumentasi Project — Sistem Inventaris Gudang (C++)

**File Utama:** [`main.cpp`](main.cpp)  
**Mata Kuliah:** Dasar Pemrograman  

---

## Deskripsi Project

Program ini merupakan aplikasi konsol berbasis C++ untuk mengelola data inventaris barang di gudang menggunakan **Abstract Data Type (ADT)** `struct`, **array**, **prosedur**, dan **fungsi rekursif**.

Fitur utama program:
1. Input data barang dengan batas jumlah `1` hingga `50` jenis barang (`MAKS = 50`).
2. Menampilkan daftar inventaris gudang dalam format tabel beserta subtotal nilai masing-masing barang.
3. Menghitung total nilai seluruh aset gudang secara rekursif.
4. Mencari barang berdasarkan kode barang secara rekursif.

---

## Struktur Data (ADT)

### `struct Barang`
Merepresentasikan satu jenis barang di gudang:

| Field | Tipe Data | Keterangan |
| :--- | :--- | :--- |
| `kode` | `string` | Kode unik barang |
| `nama` | `string` | Nama barang |
| `stok` | `int` | Jumlah stok barang |
| `harga` | `double` | Harga satuan barang |

---

## Daftar Fungsi dan Prosedur

### 1. `void tampilkanInventaris(Barang daftar[], int n)`
Menampilkan seluruh data barang yang tersimpan dalam array `daftar` sebanyak `n` elemen dalam bentuk tabel terformat (`Kode`, `Nama`, `Stok`, `Harga`, dan `Subtotal` = `stok * harga`).

### 2. `double hitungTotalAset(Barang daftar[], int n)`
Menghitung total nilai aset seluruh barang di gudang secara **rekursif**:
- **Basis:** Jika `n <= 0`, mengembalikan `0`.
- **Rekurens:** `daftar[n - 1].stok * daftar[n - 1].harga + hitungTotalAset(daftar, n - 1)`.

### 3. `int cariBarang(Barang daftar[], int n, string targetKode)`
Mencari indeks barang pada array `daftar` berdasarkan `targetKode` secara **rekursif**:
- **Basis 1 (Tidak ditemukan):** Jika `n <= 0`, mengembalikan `-1`.
- **Basis 2 (Ditemukan):** Jika `daftar[n - 1].kode == targetKode`, mengembalikan `n - 1`.
- **Rekurens:** `cariBarang(daftar, n - 1, targetKode)`.

---

## Alur Program (`main`)

1. Mengatur format output numerik dengan `cout << fixed << setprecision(0);` agar nilai harga/aset yang besar tidak ditampilkan dalam notasi ilmiah (misalnya `2.4e+06`).
2. Meminta input jumlah jenis barang `n` menggunakan perulangan `do-while` dengan validasi `1 <= n <= 50`.
3. Meminta input detail setiap barang (`kode`, `nama`, `stok`, `harga`) menggunakan `cin >> ws` dan `getline` untuk input teks (`kode` dan `nama`).
4. Memanggil `tampilkanInventaris(daftar, n)` untuk mencetak tabel inventaris.
5. Memanggil `hitungTotalAset(daftar, n)` dan menampilkan total nilai seluruh aset gudang.
6. Meminta input `targetKode`, memanggil `cariBarang(daftar, n, targetKode)`, lalu menampilkan detail barang (`nama`, `stok`, `harga`) jika indeks `!= -1`, atau pesan `"Barang tidak ditemukan."` jika tidak ada.

---

## Cara Kompilasi dan Menjalankan

```bash
g++ main.cpp -o main
./main.exe
```

## Contoh Penggunaan

```text
Masukkan jumlah jenis barang (1 - 50): 2

Barang ke-1
Kode  : B001
Nama  : Keyboard Mechanical
Stok  : 10
Harga : 350000

Barang ke-2
Kode  : B002
Nama  : Mouse Wireless
Stok  : 15
Harga : 150000

=== DAFTAR INVENTARIS GUDANG ===
Kode      | Nama                | Stok  | Harga       | Subtotal
------------------------------------------------------------
B001      | Keyboard Mechanical | 10    | 350000      | 3500000
B002      | Mouse Wireless      | 15    | 150000      | 2250000

Total Nilai Seluruh Aset Gudang: Rp 5750000

Masukkan kode barang yang dicari: B001
Barang ditemukan: Keyboard Mechanical (Stok: 10, Harga: Rp 350000)
```
