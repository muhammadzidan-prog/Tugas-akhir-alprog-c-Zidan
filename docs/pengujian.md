# DOKUMENTASI PENGUJIAN PROGRAM


**Nama / Kelas:** Muhammad Zidan Fawwaz Alkhatabi
**Judul Proyek:** Pencatat dan Analisis Waktu Tidur Mahasiswa  
=======
**Nama / Kelas:** Muhammad Zidan Fawwaz Alkhatabi / MKB 1B  
**Judul Proyek:** Aplikasi Pencatat dan Analisis Waktu Tidur Mahasiswa  


---

## Tabel Kasus Uji (*Test Cases*)

| No. | Skenario / Input | Hasil Diharapkan | Hasil Aktual | Status | Catatan |
| :---: | :--- | :--- | :--- | :---: | :--- |
| 1 | **Alur normal dengan masukan valid**<br>Pilih menu `1`, masukkan tanggal `2026-12-06`, jam tidur `23`, jam bangun `6`, lalu pilih menu `2` dan `3`. | Data baru tersimpan, durasi dihitung otomatis menjadi `7.0 j` dengan status `CUKUP TIDUR`, tampil di tabel menu `2`, dan statistik menu `3` terbarui menjadi 6 hari. | Data berhasil tersimpan dengan durasi `7.0 j` (`CUKUP TIDUR`), muncul pada urutan ke-6 di tabel, dan rekap statistik bertambah menjadi 6 hari. | Berhasil | Perhitungan durasi lintas tengah malam (`24 - 23 + 6`) berjalan akurat. |
| 2 | **Kondisi belum ada data**<br>Menjalankan fungsi `tampilkandata()`, `analisispolatidurmahasiswa()`, `urutdurasi()`, dan `caridata()` saat nilai `jumlah == 0` (sebelum pemanggilan `muatcontoh()`). | Program tidak mengalami *crash* dan menampilkan pesan peringatan `"data masih kosong."` lalu kembali ke menu utama. | Pesan `"data masih kosong."` tampil dengan jelas dan program kembali ke menu utama dengan aman. | Berhasil | Diuji sementara sebelum data awal dimuat untuk memastikan penjagaan array kosong bekerja. |
| 3 | **Pencarian dengan data ditemukan**<br>Pilih menu `5`, masukkan tanggal yang ada di daftar: `2026-12-03`. | Program menampilkan detail catatan tanggal `2026-12-03` (`tidur 23:00 | bangun 05:00 | 6.0 jam | CUKUP TIDUR`). | Detail lengkap data tanggal `2026-12-03` ditampilkan sesuai baris yang tersimpan di array. | Berhasil | Pencarian linear menggunakan `strcmp()` mencocokkan string tanggal dengan tepat. |
| 4 | **Pencarian dengan data tidak ditemukan**<br>Pilih menu `5`, masukkan tanggal yang tidak ada di daftar: `2026-12-30`. | Program menampilkan pesan `"data tanggal 2026-12-30 tidak ditemukan."` dan kembali ke menu utama. | Pesan `"data tanggal 2026-12-30 tidak ditemukan."` muncul di terminal dan kembali ke menu. | Berhasil | Flag `ketemu = 0` berfungsi sesuai logika. |
| 5 | **Pengurutan dari urutan awal yang belum teratur**<br>Pilih menu `4` pada data awal (`5.0 j`, `7.0 j`, `6.0 j`, `5.0 j`, `9.0 j`). | Seluruh data diurutkan dari durasi terpendek ke terlama (`5.0 j`, `5.0 j`, `6.0 j`, `7.0 j`, `9.0 j`) dan langsung ditampilkan dalam tabel. | Tabel menampilkan urutan durasi mulai dari `5.0 j` (tanggal `2026-12-01` dan `2026-12-04`) hingga `9.0 j` (`2026-12-05`). | Berhasil | Menggunakan algoritma *Selection Sort* secara menaik (*ascending*). |
| 6 | **Validasi input di luar rentang jam & menu salah**<br>a. Pada menu utama, masukkan huruf `a` atau angka `9`.<br>b. Pada menu `1`, masukkan jam tidur `25` atau `-2`. | a. Program menolak input, membersihkan *buffer*, menampilkan pesan error, dan mengulang menu tanpa *infinite loop*.<br>b. Program menampilkan `"jam tidur diluar cakupan 0-23."` dan membatalkan penambahan data. | a. Input huruf `a` menampilkan `"input menu yang tidak valid."` dan angka `9` menampilkan `"pilihan menu harus 0-5."`.<br>b. Input jam `25` menampilkan pesan di luar cakupan dan batal menyimpan. | Berhasil | Validasi `scanf` dan batas `0–23` berjalan dengan baik. |
| 7 | **Validasi kapasitas data penuh**<br>Menambahkan data terus-menerus hingga mencapai batas maksimal (`MAX_DATA = 20`), lalu memilih menu `1` kembali. | Program menolak penambahan data ke-21 dan menampilkan pesan `"tempat data penuh (maksimal 20)."` | Pesan `"tempat data penuh (maksimal 20)."` tampil dan kapasitas array tetap terjaga pada 20 elemen. | Berhasil | Mencegah *buffer overflow* pada array `catatan`. |

