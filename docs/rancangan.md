# TAHAP PERANCANGAN

Pada tahap perancangan, Saya mulai menyusun gambaran program yang akan dibuat berdasarkan hasil perencanaan sebelumnya. Perancangan ini dilakukan agar proses pembuatan program lebih terarah dan setiap fitur memiliki fungsi yang jelas.

Program dirancang menggunakan bahasa pemrograman C dengan beberapa konsep dasar pemrograman, seperti struct, array, function, percabangan, dan perulangan.

## A. Perancangan Struktur Data

Pada bagian ini, Saya menentukan data apa saja yang diperlukan untuk mencatat waktu tidur mahasiswa.

Saya menggunakan `struct Data` untuk menggabungkan beberapa informasi ke dalam satu struktur data, yaitu:

- `tanggal` untuk menyimpan tanggal pencatatan tidur.
- `jam_tidur` untuk menyimpan waktu mulai tidur.
- `jam_bangun` untuk menyimpan waktu bangun.
- `durasijam` untuk menyimpan hasil perhitungan lama tidur.
- `status` untuk menyimpan kategori durasi tidur.

Penggunaan struct dipilih agar data yang berhubungan dapat disimpan dan dikelola dengan lebih mudah.

## B. Perancangan Array dan Kapasitas Data

Setelah menentukan struktur data, kami merancang penggunaan array untuk menyimpan beberapa catatan tidur sekaligus.

Array yang digunakan memiliki kapasitas maksimal 20 data sesuai dengan ketentuan:

`#define MAX_DATA 20`

Selain itu, disediakan 5 data contoh yang akan dimuat secara otomatis ketika program pertama kali dijalankan melalui fungsi `muatcontoh()`.

## C. Perancangan Menu Utama

Program dirancang memiliki menu utama agar pengguna dapat memilih fitur yang ingin digunakan.

Menu dibuat menggunakan perulangan `do-while` dan percabangan `switch-case` sehingga program dapat terus berjalan selama pengguna belum memilih menu keluar.

Menu yang dirancang terdiri dari:

1. Tambah catatan tidur.
2. Tampilkan semua catatan.
3. Analisis pola tidur mahasiswa.
4. Urut berdasarkan durasi.
5. Cari catatan berdasarkan tanggal.
0. Keluar dari program.

## D. Perancangan Fungsi Program

Agar kode lebih terstruktur dan tidak menumpuk dalam fungsi `main()`, program dibagi menjadi beberapa fungsi dengan tugas yang berbeda.

Fungsi-fungsi yang dirancang adalah:

1. `muatcontoh()`  
   Digunakan untuk memasukkan lima data contoh ke dalam array secara otomatis.

2. `tambahdata()`  
   Digunakan untuk menerima input tanggal, jam tidur, dan jam bangun dari pengguna. Fungsi ini juga menghitung durasi tidur dan menentukan statusnya.

3. `tampilkandata()`  
   Digunakan untuk menampilkan seluruh catatan tidur dalam bentuk tabel agar mudah dibaca.

4. `analisispolatidurmahasiswa()`  
   Digunakan untuk menghitung total catatan, rata-rata durasi tidur, serta jumlah dan persentase setiap kategori tidur.

5. `urutdurasi()`  
   Digunakan untuk mengurutkan catatan tidur berdasarkan durasi dari yang paling pendek hingga paling panjang.

6. `caridata()`  
   Digunakan untuk mencari catatan tidur berdasarkan tanggal yang dimasukkan oleh pengguna.

## E. Perancangan Perhitungan Durasi Tidur

Pada bagian ini, Saya merancang logika untuk menghitung lama waktu tidur berdasarkan jam tidur dan jam bangun.

Perhitungan dibuat dengan dua kondisi:

- Jika jam bangun lebih besar atau sama dengan jam tidur, durasi dihitung dari selisih kedua jam tersebut.
- Jika jam bangun lebih kecil daripada jam tidur, berarti waktu tidur melewati tengah malam. Perhitungan dilakukan dengan menjumlahkan sisa waktu hingga pukul 24.00 dengan jam bangun.

Dengan cara tersebut, program dapat menghitung durasi tidur yang melewati pergantian hari.

## F. Perancangan Kategori Tidur

Setelah durasi tidur berhasil dihitung, program dirancang untuk menentukan kategori berdasarkan lama waktu tidur.

Kategori yang digunakan adalah:

- **Kurang Tidur:** Durasi kurang dari 6 jam.
- **Cukup Tidur:** Durasi 6 sampai 9 jam.
- **Tidur Berlebihan:** Durasi lebih dari 9 jam.

Penentuan kategori dilakukan menggunakan percabangan `if-else`.

## G. Perancangan Algoritma Pengurutan dan Pencarian

Selain fitur pencatatan dan analisis, Saya juga merancang dua algoritma untuk mengelola data.

**1. Sorting (Selection Sort)**

Algoritma Selection Sort digunakan untuk mengurutkan data berdasarkan durasi tidur dari yang paling pendek hingga paling panjang. Prosesnya dilakukan dengan mencari durasi terkecil dari data yang belum terurut, kemudian menempatkannya pada posisi yang sesuai.

**2. Searching (Linear Search)**

Algoritma Linear Search digunakan untuk mencari catatan berdasarkan tanggal. Proses pencarian dilakukan dengan membandingkan tanggal yang dimasukkan pengguna dengan setiap tanggal yang tersimpan di dalam array.

## H. Perancangan Validasi Input

Untuk mengurangi kesalahan saat program digunakan, kami juga merancang beberapa pemeriksaan input.

Validasi yang direncanakan meliputi:

- Memeriksa pilihan menu agar sesuai dengan menu yang tersedia.
- Memastikan jam tidur berada pada rentang 0 sampai 23.
- Memastikan jam bangun berada pada rentang 0 sampai 23.
- Memeriksa kapasitas array agar tidak melebihi 20 data.
- Memeriksa apakah data tersedia sebelum proses analisis, pengurutan, dan pencarian dilakukan.

Dengan adanya perancangan tersebut, diharapkan program dapat berjalan lebih terstruktur dan mengurangi kesalahan saat menerima input dari pengguna.

## I. FlowChart

![alt text](FlowChart.png)