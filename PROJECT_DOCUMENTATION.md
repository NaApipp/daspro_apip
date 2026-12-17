# Dokumentasi Project Sistem Data Apotek

## Identitas Project

| Detail | Keterangan |
|---|---|
| Mata kuliah | Dasar Pemrograman |
| Pemilik | Nabil Arif |
| NIM | A18.2026.00240 |
| Bahasa pemrograman | C++ |
| Branch aktif saat dokumentasi dibuat | `responsi_adt_fungsi` |
| Materi utama | Struct/ADT, array, fungsi, pencarian linear, menu, dan analisis data |

Project ini adalah aplikasi terminal untuk mengelola data obat apotek. Pengguna dapat menambah data, menampilkan tabel, mencari obat berdasarkan kode, menganalisis harga dan stok, serta memperbarui stok.

## Struktur Project

```text
tugas_daspro/
├── README.md
├── PROJECT_DOCUMENTATION.md
├── main.cpp
└── main.exe
```

- `main.cpp` berisi seluruh struktur data, fungsi, menu, dan alur program.
- `main.exe` adalah executable hasil kompilasi Windows.

## Struktur Data Obat

Project menggunakan `typedef struct`:

```cpp
typedef struct dataobat
{
    string kode;
    string nama;
    string satuan;
    float harga;
    int stok;
} Obat;
```

Nama tipe akhirnya adalah `Obat`.

| Field | Tipe | Fungsi |
|---|---|---|
| `kode` | `string` | Identitas unik obat |
| `nama` | `string` | Nama obat |
| `satuan` | `string` | Satuan, misalnya tablet atau botol |
| `harga` | `float` | Harga obat |
| `stok` | `int` | Jumlah persediaan |

## Penyimpanan Data

Data disimpan dalam array:

```cpp
Obat apotek[MAX];
int n = 0;
```

- `MAX = 100` adalah kapasitas maksimum array.
- `n` adalah jumlah data yang benar-benar tersimpan.

Perlu dibedakan:

- `MAX` adalah batas kapasitas penyimpanan.
- `n` adalah jumlah obat saat ini.

## Menu Utama

Program memakai `do...while` dan `switch`.

| Pilihan | Fitur |
|---:|---|
| 1 | Input data obat |
| 2 | Tampilkan seluruh data obat |
| 3 | Cari obat berdasarkan kode |
| 4 | Analisis harga |
| 5 | Analisis stok |
| 6 | Perbarui stok |
| 7 | Keluar |

Program meminta pilihan lagi hingga pengguna memilih `7`.

## Fungsi-Fungsi

### Pencarian Indeks

```cpp
int cariIndex(Obat o[], int n, string kode)
```

Fungsi menelusuri array dari indeks `0` sampai `n - 1`.

- Mengembalikan indeks jika kode ditemukan.
- Mengembalikan `-1` jika kode tidak ditemukan.

Fungsi ini dipakai pada pencarian data, pemeriksaan kode unik, dan pembaruan stok.

### Input Data Obat

```cpp
void input(Obat o[], int &n)
```

Fungsi ini:

1. Meminta jumlah obat yang akan ditambahkan.
2. Memastikan jumlah tersebut tidak melampaui kapasitas maksimum.
3. Meminta kode, nama, satuan, harga, dan stok.
4. Menolak harga yang kurang dari atau sama dengan nol.
5. Menolak stok yang bernilai negatif.
6. Menambah `n` setiap kali satu obat berhasil disimpan.

Kapasitas dihitung sebagai:

```text
n + jumlah <= MAX
```

Jika tidak, program menampilkan sisa kapasitas.

### Pemeriksaan Kode

Saat memasukkan kode baru, program memanggil `cariIndex()`.

Namun, implementasi saat ini memiliki masalah:

```cpp
if (cariIndex(o, n, kode) != -1)
    ;
cout << "Kode sudah ada, masukkan kode lain\n";
```

Pesan `"Kode sudah ada"` dicetak **tanpa syarat** setelah pengecekan, karena `cout` berada di luar `if`. Akibatnya, pengguna akan melihat pesan tersebut meskipun kode belum pernah dipakai.

Tambahan titik koma setelah `if` membuat baris menjadi statement kosong. Bentuk yang seharusnya lebih mendekati:

```cpp
if (cariIndex(o, n, kode) != -1)
{
    cout << "Kode sudah ada, masukkan kode lain\n";
}
while (cariIndex(o, n, kode) != -1);
```

atau menggunakan validasi terpisah agar perulangan masuk akal.

## Menampilkan Data

Fungsi `cetak()` menampilkan data dalam bentuk tabel.

- Jika `n == 0`, program menampilkan bahwa data masih kosong.
- Jika ada data, program menampilkan nomor, kode, nama, satuan, harga, dan stok.
- `setw()` mengatur lebar kolom.
- `left` mengatur perataan teks.
- `fixed` dan `setprecision(0)` menampilkan harga tanpa angka desimal.

Contoh bentuk tabel:

```text
+----+--------+----------------+----------+------------+-------+
| No | Kode   | Nama Obat      | Satuan   | Harga      | Stok  |
+----+--------+----------------+----------+------------+-------+
```

## Mencari Obat

Fungsi `cari()` meminta kode obat lalu memanggil `cariIndex()`.

- Jika hasil `-1`, obat tidak ditemukan.
- Jika ditemukan, program menampilkan kode, nama, satuan, harga, dan stok.

## Analisis Harga

Fungsi utama analisis harga:

```cpp
void analisiHarga(Obat o[], int n)
```

Menggunakan dua fungsi pencarian indeks:

- `indexHargaMax()` untuk indeks harga terbesar.
- `indexHargaMin()` untuk indeks harga terkecil.

Program menampilkan:

- Harga tertinggi beserta nama obat.
- Harga terendah beserta nama obat.

Fungsi `rataHarga()` tersedia untuk menghitung rata-rata harga, tetapi saat ini tidak dipanggil pada menu utama.

Catatan: `rataHarga()` membagi total dengan `n`. Jika dipanggil saat data kosong, pembagian dengan nol dapat terjadi. Fungsi yang memanggilnya sebaiknya memeriksa `n == 0` terlebih dahulu.

## Analisis Stok

Fungsi `analisisStok()` mencari:

- Obat dengan stok terbanyak.
- Obat dengan stok tersedikit.
- Total seluruh stok.
- Obat yang memiliki stok kurang dari 50.

Pemakaian:

```cpp
const int BATAS = 50;
```

Obat memenuhi kriteria stok menipis jika:

```text
stok < 50
```

Jika tidak ada obat yang memenuhi kriteria, program menampilkan `- Tidak ada`.

## Pembaruan Stok

Fungsi `updateStok()`:

1. Meminta kode obat.
2. Mencari indeks obat.
3. Menolak kode yang tidak ditemukan.
4. Menampilkan stok lama.
5. Meminta stok baru.
6. Menolak stok baru yang bernilai negatif.
7. Mengubah nilai stok pada array.

Program hanya menerima stok baru yang:

```text
stokBaru >= 0
```

## Alur Program

1. Program membuat array `Obat apotek[MAX]`.
2. Variabel `n` dimulai dari `0`.
3. Program menampilkan menu.
4. Pengguna memasukkan pilihan.
5. `switch` memanggil fungsi yang sesuai.
6. Program kembali menampilkan menu.
7. Perulangan berhenti jika pilihan adalah `7`.

## Validasi dan Pembatasan

| Data | Validasi |
|---|---|
| Jumlah input | Harus tidak melampaui kapasitas tersisa |
| Harga | Harus lebih dari 0 |
| Stok awal | Tidak boleh negatif |
| Stok pembaruan | Tidak boleh negatif |
| Obat untuk pencarian | Harus memiliki kode yang ada |

## Cara Menjalankan

### Menggunakan Executable

Dari root repository:

```powershell
.\main.exe
```

### Mengompilasi

Pastikan `g++` tersedia pada `PATH`:

```powershell
g++ main.cpp -o main.exe
.\main.exe
```

## Analisis Masalah Source Code

1. Validasi kode unik tidak berjalan dengan benar karena pesan dicetak di luar kondisi dan loop selalu mengecek ulang.
2. Nama dan satuan dibaca dengan `cin >>`, sehingga nama yang mengandung spasi tidak dapat dibaca dengan utuh.
3. `rataHarga()` tidak ditampilkan oleh menu meskipun sudah tersedia.
4. `rataHarga()` perlu perlindungan terhadap `n == 0`.
5. Input numerik tidak menggunakan pengecekan `cin.fail()`, sehingga input huruf dapat membuat program masuk ke keadaan error.
6. Tidak ada validasi ketika jumlah yang dimasukkan pada `input()` bernilai negatif.
7. Ada typo pada pesan dan nama fungsi, misalnya `analisiHarga`, `kosonng`, dan `perbarui`.
8. Ada statement kosong `;` setelah `cout` pada input jumlah dan setelah `if` pada validasi kode.

## Saran Pengembangan

1. Perbaiki validasi kode agar pesan hanya muncul saat kode benar-benar duplikat.
2. Gunakan `getline()` untuk nama dan satuan.
3. Tambahkan pengecekan `cin.fail()` pada seluruh input numerik.
4. Tampilkan rata-rata harga pada menu analisis.
5. Gunakan parameter ukuran tabel agar header dan kolom tidak terlalu sempit.
6. Gunakan nama fungsi yang konsisten dalam bahasa Indonesia atau Inggris.
7. Pisahkan input dan validasi ke fungsi tersendiri.
8. Tambahkan fitur hapus atau edit seluruh data.
9. Hindari menyimpan executable ke Git dengan `.gitignore`.

## Status Repository

Berdasarkan pemeriksaan workspace saat dokumentasi dibuat:

- Branch aktif: `responsi_adt_fungsi`
- Project utama terdapat pada `main.cpp`
- Hasil kompilasi tersedia pada `main.exe`
- `main.cpp`, `main.exe`, dan `PROJECT_DOCUMENTATION.md` belum ditambahkan ke Git
