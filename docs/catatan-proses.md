# CATATAN PROSES SISTEM PENCATAT DAN ANALISIS WAKTU TIDUR MAHASISWA

## 1.TAHAP PERENCANAAN

Pada tahap perencanaan ini, saya terlebih dahulu menentukan ide program dan juga topik berdasarkan permasalahan yang kali dialami oleh mahasiswa, yaitu kurang memperhatikan pola dan juga durasi waktu tidur akibat aktifitas perkuliahan yang padat. dan juga saya memilih topik ini, karena sangat relate dengan kehidupan yang saya alami sekarang. Serta dari permasalahan tersebut, Saya memilih topik **PENCATAT DAN ANALISIS WAKTU TIDUR MAHASISWA**.

Tujuan pembuatan program ini adalah untuk membantu mahasiswa mencatat waktu tidur, mengetahui durasi tidur, serta  menganalisis pola tidur berdasarkan data yang di input.

Beberapa yang direncanakan dalam program ini adalah:

 1. Menambahkan catatan waktu tidur dan waktu bangun.
 2. Menghitung durasi tidur secara otomatis.
 3. Menampilkan seluruh catatan tidur.
 4. Menganalisis rata-rata dan kategori durasi tidur.
 5. mengurutkan data berdasarkan durasi tidur.
 6. Mencari catatan tidur berdasarkan tanggal.

 Selain menentukan fitur, saya pun merencanakan penggunaan konsep dasar pemrograman C, seperti `array`, `struct`, `function`, `percabangan`, `perulangan`, `sorting`, dan `searching`.

 ## 2. TAHAP PERENCANAAN
 Pada tahap perencanaan ini, saya mulai menyusun struktur 
 program berdasarkan fitur-fitur yang telah saya tentukan sebelumnya.

 Perancangan ini pun dilakukan dengan membagi program 
 menjadi beberapa fungsi agar setiap bagian memiliki tugas masing-masing.

 Beberapa bagian yang dirancang antara lain:
 
 ### A.Struktur data(struct)

 Menggunakan `struct data` untuk menyimpan informasi catatan tidur, yang terdiri dari:


-`tanggal`  :Menyimpan tanggal pencatatan.
-`jam_tidur` :Menyimpan jam mulai tidur.
-`jam_bangun`:Menyimpan jam bangun.
-`durasijam`:Menyimpan hasil perhitungan durasi tidur.
-`status`   :Menyimpan kategori durasi tidur.

### B. Array
Menggunakan array dengan kapasitas maksimal 20 data 
untuk menyimpan seluruh catatan tidur mahasiswa.

### C. Menu program
Merancang menu utama untuk menggunakan perulangan
`do-while` dan percabangan `switch-case`.

Menu yang dirancang terdiri dari:

-Menu 1: Tambah catatan tidur.
-Menu 2: Tampilkan semua catatan.
-Menu 3: Analisis pola tidur mahasiswa.
-Menu 4: Urut berdasarkan durasi.
-Menu 5: Cari catatan berdasarkan tanggal.
-Menu 0: keluar dari program.

### D. PERANCANGAN FUNGSI
Program dibagi menjadi enam fungsi
utama, yaitu:

-`muatcontoh()` untuk memasukkan data awal.
-`tambahdata()` untuk menambahkan catatan tidur.
-`tampilkandata()`untuk menampilkan seluruh catatan.
-`analisispolatidurmahasiswa()` untuk menganalisis pola tidur mahasiswa.
-`urutdurasi()` untuk mengurutkan data berdasarkan durasi.
-`caridata()` untuk mencari catatan berdasarkan tanggal.

## 3. TAHAP IMPLEMENTASI DAN PENGUJIAN
Pada tahap implementasi, rancangan program mulai diterapkan menggunakan
bahasa pemrograman C.

Proses pembuatan program dilakukan dengan menerapkan beberapa konsep
pemrograman, yaitu:

- **Struct dan array:** Digunakan untuk menyimpan kumpulan data catatan tidur.
- **Function:** Digunakan untuk memisahkan setiap fitur program.
- **if-else:** Digunakan untuk menghitung durasi dan menentukan kategori tidur.
- **Do-while dan For:** Digunakan untuk menjalankan menu dan mengolah data.
- **Switch-Case:** Digunakan untuk menjalankan fitur berdasarkan pilihan pengguna.
- **Selection Sort:** Digunakan untuk mengurutkan data berdasarkan durasi tidur.
-**Linear Search:** Digunakan untuk mencari catatan berdasarkan tanggal.

Setelah proses implementasi selesai, dilakukan pengujian terhadap setiap 
fitur untuk mematiskan program berjalan sesuai dengan fungsinya.
Pengujian dilakukan melalui beberapa skenario berikut:

1. Menguji penambahan catatan tidur baru.
2. Menguji tampilan seluruh data yang tersimpan.
3. Menguji perhitungan rata-rata dan persentase kategori tidur.
4. Menguji pengurutan data berdasarkan durasi tidur.
5. Menguji pencarian catatan berdasarkan durasi tidur.
6. Menguji input menu yang tidak valid.
7. Menguji fungsi keluar dari program.

Apabila ditemukan kesalahan selama proses pengujian, program di evaluasi untuk
mengetahui kesesuaian antara fitur yang direncanakan dengan hasil program yang dijalankan.

Melalui tahap implementasi dan pengujian, program dievaluasi untuk mengetahui kesesuaian antara fitur yang direncanakan dengan hasil program yang dijalankan.