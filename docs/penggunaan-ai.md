# PERNYATAAN PENGGUNAAN AI DAN SUMBER LAIN
  


## Pernyataan Jujur Penggunaan AI

Saya menggunakan AI dalam tugas ini sebagai asisten belajar untuk meninjau rancangan kode dan membantu menyusun dokumentasi laporan. Bantuan yang saya peroleh adalah masukan perbaikan logika algoritma *sorting* serta penyusunan kerangka laporan akhir agar sesuai dengan pedoman tugas; bagian yang terpengaruh adalah fungsi `urutdurasi()` pada `src/main.c` serta penyusunan draf `docs/laporan.md` dan `docs/penggunaan-ai.md`; kontribusi saya adalah merumuskan ide dan analisis masalah nyata, merancang struktur data `struct`, menulis keseluruhan kode program utama dari awal, melakukan pengujian terminal, serta menyempurnakan isi dokumen; dan cara saya memeriksa hasilnya adalah dengan melakukan kompilasi ulang menggunakan GCC, menguji langsung seluruh skenario input-output di terminal untuk memastikan urutan data sudah benar, serta membaca ulang setiap bagian dokumentasi agar akurat dengan kode saya.


## Riwayat Interaksi AI yang Paling Berpengaruh

### Interaksi 1: Peninjauan Kode Program dan Penyusunan Laporan Akhir
* **Perintah (*Prompt*):** Meminta bantuan menyusun draf `laporan.md` yang sesuai dengan pedoman tugas akhir berdasarkan kode `main.c` yang telah dibuat.
* **Ringkasan Keluaran:** AI menyusun struktur laporan lengkap (analisis masalah, rancangan *struct*, pembagian 6 fungsi, penjelasan *Selection Sort* & *Linear Search*, serta batasan program) sekaligus menemukan kesalahan indeks pembanding pada fungsi *sorting* dan menyarankan penghapusan file `main.exe` sebelum diunggah ke GitHub.

* **Cara Memeriksa Hasil:** Membaca ulang seluruh draf laporan untuk memastikan setiap nama fungsi dan variabel sama persis dengan yang tertulis di `src/main.c`.

### Interaksi 2: Perbaikan Logika Pengurutan (*Selection Sort*)
* **Perintah (*Prompt*):** Menanyakan opsi arah pengurutan yang paling tepat untuk fungsi `urutdurasi()` setelah ditemukan kesalahan pembandingan indeks.
* **Ringkasan Keluaran:** AI merekomendasikan pengurutan menaik (*ascending*, durasi terpendek ke terlama) agar data kategori `KURANG TIDUR` langsung terlihat di baris teratas, serta memperbaiki perbandingan indeks dari `data[i]` menjadi `data[j]`.
* **Bagian yang Diterima / Diubah / Ditolak:** 
  * *Diterima:* Mengganti indeks pembanding menjadi `data[j].durasijam < data[min_idx].durasijam` pada fungsi `urutdurasi()`.
* **Cara Memeriksa Hasil:** Menjalankan ulang program di terminal, memilih menu 4 (Urut berdasarkan durasi), dan memverifikasi bahwa data contoh dengan durasi 5.0 jam berpindah ke urutan pertama diikuti 6.0 jam hingga 9.0 jam.

## Sumber Belajar Lain yang Digunakan
1. Modul dan materi perkuliahan Algoritma dan Pemrograman C (materi *Array of Struct*, *Function*, *Selection Sort*, dan *Sequential Search*).
2. Dokumentasi referensi standar bahasa C