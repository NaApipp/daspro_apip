# Dokumentasi Project Tugas Dasar Pemrograman

## Informasi Project

| Detail | Keterangan |
|---|---|
| Mata kuliah | Dasar Pemrograman |
| Semester | 1 |
| Pemilik | Nabil Arif |
| NIM | A18.2026.00240 |
| Bahasa pemrograman | C++ |
| Branch aktif saat dokumentasi dibuat | `pertemuan_7` |

Repository ini digunakan untuk menyimpan tugas dan latihan mata kuliah Dasar Pemrograman. Saat ini, branch `pertemuan_7` berisi tiga latihan yang disimpan dalam folder `latihan_41`, `latihan_42`, dan `latihan_43`.

## Struktur Project

```text
tugas_daspro/
├── README.md
├── PROJECT_DOCUMENTATION.md
├── latihan_41/
│   ├── main.cpp
│   └── main.exe
├── latihan_42/
│   ├── main.cpp
│   └── main.exe
└── latihan_43/
    ├── main.cpp
    └── main.exe
```

Setiap folder latihan berisi source code C++ pada `main.cpp` dan hasil kompilasi Windows pada `main.exe`.

## Latihan 41: Perhitungan Diskon Belanja

Lokasi: [latihan_41/main.cpp](latihan_41/main.cpp)

### Tujuan

Program meminta total belanja pengguna, menentukan persentase diskon berdasarkan nominal belanja, menghitung potongan harga, dan menampilkan total pembayaran.

### Aturan Diskon

| Total Belanja | Diskon |
|---|---:|
| Kurang dari Rp100.000 | 0% |
| Rp100.000 sampai kurang dari Rp500.000 | 10% |
| Rp500.000 sampai kurang dari Rp1.000.000 | 20% |
| Rp1.000.000 atau lebih | 30% |

### Rumus

```text
potongan = total belanja x persentase diskon / 100
total pembayaran = total belanja - potongan
```

### Alur Program

1. Pengguna memasukkan total belanja.
2. Program memeriksa total belanja dari nilai terendah ke tertinggi.
3. Program menetapkan persentase diskon.
4. Program menghitung potongan harga.
5. Program menampilkan diskon, potongan harga, dan total pembayaran.

### Contoh

Jika total belanja adalah `Rp600.000`, maka diskon yang dipakai adalah `20%`.

```text
Diskon: 20%
Potongan Harga: Rp120000
Total Pembayaran: Rp480000
```

## Latihan 42: Perhitungan Biaya Parkir

Lokasi: [latihan_42/main.cpp](latihan_42/main.cpp)

### Tujuan

Program menghitung biaya parkir berdasarkan jenis kendaraan dan lama parkir dalam jam.

### Tarif

| Jenis Kendaraan | 2 Jam Pertama | Tarif Per Jam Tambahan |
|---|---:|---:|
| Mobil | Rp5.000 | Rp2.000 |
| Motor | Rp3.000 | Rp1.000 |

### Rumus

```text
Jika lama <= 2 jam:
    biaya = tarif dasar

Jika lama > 2 jam:
    biaya = tarif dasar + (lama - 2) x tarif tambahan
```

### Alur Program

1. Pengguna memilih kendaraan: `1` untuk mobil atau `2` untuk motor.
2. Program memvalidasi pilihan kendaraan.
3. Jika pilihan tidak valid, program menampilkan pesan kesalahan dan berhenti.
4. Pengguna memasukkan lama parkir dalam jam.
5. Program memilih tarif dasar dan tarif tambahan sesuai jenis kendaraan.
6. Program menghitung biaya dan menampilkan rincian.

### Contoh

Untuk mobil yang parkir selama `5 jam`:

```text
tarif dasar = 5000
jam tambahan = 5 - 2 = 3
tarif tambahan = 3 x 2000 = 6000
total = 5000 + 6000 = 11000
```

## Latihan 43: Pembelian Tiket Bioskop

Lokasi: [latihan_43/main.cpp](latihan_43/main.cpp)

### Tujuan

Program menghitung harga tiket berdasarkan jenis membership, kategori usia, jumlah tiket, serta bonus popcorn untuk pembelian tertentu.

### Harga Dasar

Satu tiket memiliki harga dasar `Rp50.000`.

### Kategori Usia

| Usia | Kategori |
|---|---|
| Kurang dari 12 tahun | Anak-anak |
| 12 sampai 59 tahun | Dewasa |
| 60 tahun atau lebih | Lansia |

### Diskon Membership dan Usia

| Membership | Dewasa | Anak-anak | Lansia |
|---|---:|---:|---:|
| VIP | 20% | 30% | 30% |
| Member | 10% | 20% | 20% |
| Reguler | 0% | 10% | 15% |

### Aturan Tambahan

- Pembelian `5 tiket atau lebih` mendapat diskon tambahan `5%`.
- Diskon tambahan dihitung dari harga setelah diskon pertama.
- Pembelian `5 tiket atau lebih` mendapat `1 popcorn gratis`.
- Membership selain `VIP`, `Member`, atau `Reguler` dianggap tidak valid.

### Rumus

```text
total awal = harga tiket x jumlah tiket
setelah diskon = total awal - (total awal x diskon pertama / 100)
```

Untuk pembelian minimal 5 tiket:

```text
diskon tambahan = setelah diskon x 5 / 100
total bayar = setelah diskon - diskon tambahan
```

### Alur Program

1. Pengguna memasukkan jenis membership.
2. Pengguna memasukkan usia.
3. Pengguna memasukkan jumlah tiket.
4. Program menentukan kategori usia.
5. Program memvalidasi membership dan menentukan diskon pertama.
6. Program menghitung total awal dan setelah diskon pertama.
7. Jika jumlah tiket minimal 5, program menerapkan diskon tambahan dan menetapkan bonus popcorn.
8. Program menampilkan rincian pembelian.

### Contoh

Seseorang dengan membership `VIP`, usia `25 tahun`, dan membeli `6 tiket` akan mendapatkan:

- kategori usia: Dewasa;
- diskon pertama: 20%;
- total awal: Rp300.000;
- setelah diskon pertama: Rp240.000;
- diskon tambahan: 5%;
- total bayar: Rp228.000;
- bonus: 1 popcorn gratis.

## Konsep C++ yang Digunakan

| Konsep | Penggunaan |
|---|---|
| `cin` dan `cout` | Membaca input serta menampilkan output |
| Variabel numerik | Menyimpan harga, diskon, lama parkir, usia, dan jumlah |
| `string` | Menyimpan jenis membership |
| Percabangan `if` / `else if` / `else` | Menentukan diskon, tarif, dan kategori |
| Operator logika | Validasi pilihan kendaraan |
| Operator ternary | Menampilkan nama kendaraan dan status popcorn |
| `fixed` dan `setprecision` | Mengatur format angka desimal pada latihan 43 |
| `return 1` | Mengakhiri program saat input tidak valid |

## Cara Menjalankan Program

### Menggunakan File Executable

Jalankan melalui PowerShell dari root repository:

```powershell
.\latihan_41\main.exe
.\latihan_42\main.exe
.\latihan_43\main.exe
```

### Mengompilasi Source Code

Pastikan `g++` tersedia pada `PATH`.

```powershell
g++ .\latihan_41\main.cpp -o .\latihan_41\main.exe
g++ .\latihan_42\main.cpp -o .\latihan_42\main.exe
g++ .\latihan_43\main.cpp -o .\latihan_43\main.exe
```

Kemudian jalankan executable yang sesuai.

## Catatan dan Saran Pengembangan

1. Validasi input numeric pada latihan 41 agar total belanja tidak menerima nilai negatif.
2. Validasi lama parkir pada latihan 42 agar tidak menerima angka nol atau negatif.
3. Validasi jumlah tiket pada latihan 43 agar tidak menerima angka nol atau negatif.
4. Samakan format kapital pada membership agar input tetap konsisten.
5. Tambahkan pemisah ribuan pada tampilan nominal rupiah.
6. Gunakan fungsi terpisah agar aturan diskon dan tarif mudah diuji.
7. Pertimbangkan untuk tidak menyimpan file `.exe` ke Git dan gunakan `.gitignore`.

## Status Repository

Berdasarkan pemeriksaan workspace:

- Branch aktif: `pertemuan_7`
- Branch baru ditemukan: `latihan_41`, `latihan_42`, dan `latihan_43` sebagai folder kerja
- Ketiga folder latihan belum ditambahkan ke Git
- `PROJECT_DOCUMENTATION.md` belum ditambahkan ke Git
- `README.md` sudah dimodifikasi
