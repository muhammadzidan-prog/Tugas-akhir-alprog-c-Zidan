# Pencatat dan Analisis Waktu Tidur Mahasiswa

Nama: Muhammad Zidan Fawwaz Alkhatabi
Kelas: MKB 1B
Mata kuliah: Algoritma pemrograman
Program Studi: MEKATRONIKA DAN KECERDASAN BUATAN

## Video Demonstrasi Program

Video ini berisi penjelasan dan demonstrasi penggunaan program Pencatat dan Analisis Waktu Tidur Mahasiswa.

Link Video: "Tonton Video Demonstrasi di YouTube" (https://youtu.be/MRiFtmLRvaA?si=dnvZ_ENyiCFq1q1M)


## 1. Deskripsi Program

Pencatat dan Analisis Waktu Tidur Mahasiswa merupakan program berbasis bahasa C yang dibuat untuk membantu mahasiswa mencatat dan memantau waktu tidur sehari-hari.

Program ini dapat menyimpan informasi tanggal tidur, jam mulai tidur, jam bangun, durasi tidur, serta status tidur. Selain itu, program menyediakan fitur analisis untuk mengetahui pola tidur berdasarkan data yang telah dimasukkan.

## 2. Tujuan Program

- Membantu mahasiswa mencatat waktu tidur sehari-hari.
- Mengetahui durasi tidur dalam setiap harinya.
- Mengetahui kategori waktu tidur.
- Melihat rata-rata dan persentase pola tidur.
- Mempermudah pencarian serta pengurutan data tidur.

## 3. Fitur Program

Program memiliki beberapa fitur utama:

1. Tambah Catatan Tidur
   Menambahkan data tanggal, jam tidur, dan jam bangun.

2. Tampilkan Semua Catatan
   Menampilkan seluruh data tidur yang telah tersimpan.

3. Analisis Pola Tidur Mahasiswa
   Menghitung total catatan, rata-rata durasi tidur, serta jumlah dan persentase kategori tidur.

4. Urutkan Berdasarkan Durasi
   Mengurutkan data tidur dari durasi paling pendek ke paling panjang menggunakan Selection Sort.

5. Cari Catatan Berdasarkan Tanggal
   Mencari data tidur berdasarkan tanggal menggunakan Linear Search.

6. Keluar
   Mengakhiri program.

4. Struktur Data dan Algoritma

Program menggunakan beberapa konsep dasar pemrograman bahasa C:

- Struct: Menyimpan data tanggal, status, jam tidur, jam bangun, dan durasi tidur.
- Array: Menampung maksimal 20 data catatan tidur.
- Function: Memisahkan program menjadi beberapa fungsi agar lebih terstruktur.
- Selection Sort: Mengurutkan data berdasarkan durasi tidur.
- Linear Search: Mencari catatan berdasarkan tanggal.
- Perulangan dan Percabangan: Mengatur menu serta menentukan kategori durasi tidur.

## 5. Kategori Durasi Tidur

Program membagi durasi tidur menjadi tiga kategori:

Durasi Tidur | Kategori
Kurang dari 6 jam | Kurang Tidur
6–9 jam | Cukup Tidur
Lebih dari 9 jam | Tidur Berlebihan

## 6. Cara Menjalankan Program

1. Pastikan komputer sudah memiliki compiler bahasa C, seperti GCC.

2. Buka folder proyek menggunakan Visual Studio Code.

3. Buka file "main.c".

4. Compile program melalui terminal:
   
   gcc main.c -o tidur

5. Jalankan program:
   
   ./tidur
   
   Pada Windows, gunakan:
   
   tidur.exe

## 7. Batasan Program

- Kapasitas penyimpanan maksimal 20 catatan.
- Data hanya tersimpan selama program berjalan.
- Pencarian dilakukan berdasarkan tanggal yang dimasukkan.
- Format tanggal yang digunakan adalah "YYYY-MM-DD".

## 8. Kesimpulan

Program Pencatat dan Analisis Waktu Tidur Mahasiswa dibuat untuk membantu mahasiswa memahami dan memantau kebiasaan tidur sehari-hari. Dengan adanya fitur pencatatan, analisis, pengurutan, dan pencarian, data waktu tidur dapat dikelola dengan lebih mudah dan teratur.