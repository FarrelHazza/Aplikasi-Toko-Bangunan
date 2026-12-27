# Aplikasi-Toko-Bangunan

Aplikasi inventaris toko bangunan berbasis bahasa C yang digunakan untuk mengelola data barang berdasarkan kelompok kategori. Aplikasi ini memiliki fitur untuk menambah, mengubah, menghapus, dan menampilkan data barang.

## Daftar File

| File | Fungsi |
|---|---|
| `AplikasiFP.c` | Berisi seluruh kode program aplikasi inventaris. |
| `Toko.txt` | Menyimpan data barang inventaris. |
| `README.md` | Berisi deskripsi dan panduan penggunaan aplikasi. |

## Format File Data

Data disimpan dalam file `Toko.txt` menggunakan format:

`kelompok|nama|deskripsi|harga`

Setiap baris mewakili satu barang. Contoh:

```text
Semen|Semen Gresik|Semen untuk konstruksi|55000
Cat|Cat Dulux|Cat tembok interior|120000
```

## Cara Menjalankan Program

### Menggunakan Code::Blocks

1. Pastikan Code::Blocks sudah terpasang.
2. Download atau clone repository ini ke komputer.
3. Buka Code::Blocks.
4. Buka file `AplikasiFP.c` melalui Code::Blocks.
5. Pastikan file `Toko.txt` berada di direktori kerja program.
6. Klik **Build → Build and Run** atau tekan **F9** untuk mengompilasi dan menjalankan aplikasi.

**Catatan:** Aplikasi menggunakan `conio.h` dan `_getch()` untuk navigasi menu menggunakan tombol panah, sehingga ditujukan untuk lingkungan Windows yang mendukung fitur tersebut.

## Fitur Aplikasi

- **Tambah Data (T):** Menambahkan barang baru berdasarkan kelompok kategori.
- **Ubah Data (U):** Mengubah kelompok, nama, deskripsi, atau harga barang.
- **Hapus Data (H):** Menghapus barang berdasarkan nomor data.
- **Tampilkan Data (L):** Menampilkan seluruh barang berdasarkan kelompok kategori.
- **Keluar (K):** Menyimpan data dan keluar dari aplikasi.

Menu dapat dipilih menggunakan tombol panah dan Enter, atau menggunakan tombol huruf yang tersedia.
