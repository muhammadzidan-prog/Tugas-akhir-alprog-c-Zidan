# LAPORAN TUGAS AKHIR INDIVIDU  
**Judul Proyek:** Sistem pencatat dan Analisis Waktu Tidur Mahasiswa   
**Nama / Kelas:** Muhammad Zidan Fawwaz ALkhatabi  / MKB 1B


## 1. Analisis Masalah

### a. Konteks dan Pengguna
Masalah ini terjadi di lingkungan kehidupan sehari-hari mahasiswa, khususnya mahasiswa tingkat awal hingga akhir yang memiliki jadwal kuliah padat, tugas praktikum, serta kegiatan organisasi. Calon pengguna utama program ini adalah **mahasiswa** yang ingin memantau pola istirahat harian mereka agar tetap produktif dan menjaga kesehatan.

### b. Masalah dan Cara Penanganan Saat Ini
Mahasiswa sering kali begadang untuk menyelesaikan tugas sehingga jam tidur menjadi tidak teratur dan durasi tidur berada di bawah standar ideal (kurang dari 6 jam). Selama ini, mahasiswa hanya mengira-ngira kecukupan tidur mereka atau mencatatnya secara acak di aplikasi catatan (*notes*) ponsel tanpa menghitung total durasi, persentase hari kurang tidur, maupun rata-rata waktu istirahat secara berkala.

## 2. Bukti Tahap *Empathize*
Berdasarkan pengamatan pribadi dan obrolan singkat dengan 3 orang rekan sesama mahasiswa di kampus pada awal Desember 2026:
* Sebagian besar mahasiswa baru menyadari pola tidur mereka rusak setelah merasa kelelahan atau sulit berkonsentrasi saat kuliah pagi.
* Mereka kesulitan menghitung durasi tidur secara manual terutama ketika jam tidur melewati tengah malam (misalnya tidur pukul 01:00 dan bangun pukul 06:00).
* Mahasiswa membutuhkan alat pencatat sederhana yang langsung memberi peringatan status (kurang tidur, cukup, atau berlebihan) sekaligus rekap persentasenya.

## 3. Solusi dan Manfaat
Program terminal berbahasa C ini dirancang untuk membantu mahasiswa mencatat riwayat jam tidur harian, menghitung durasi tidur secara otomatis (termasuk kondisi lintas tengah malam), mengelompokkan kategori kualitas tidur, serta menyajikan rekap statistik pola tidur.

**Informasi yang dihasilkan program:**
1. Daftar riwayat tidur harian lengkap dengan durasi (dalam jam) dan status (`KURANG TIDUR`, `CUKUP TIDUR`, atau `TIDUR BERLEBIHAN`).
2. Rekap analisis berupa total hari tercatat, rata-rata durasi tidur, serta jumlah dan persentase hari untuk masing-masing kategori tidur.
3. Daftar catatan tidur yang terurut berdasarkan durasi dari yang paling singkat hingga terlama untuk melihat hari dengan waktu istirahat paling minim.
4. Hasil pencarian riwayat tidur berdasarkan tanggal tertentu.

## 4. Rancangan Data
Program menyimpan data menggunakan struktur data **`array of struct`** bertipe `Data` dengan kapasitas maksimal `MAX_DATA = 20` dan data awal bawaan sebanyak `INITIAL_SAMPLE = 5`.

    typedef struct {
        char tanggal[11];   // Format YYYY-MM-DD (10 karakter + null terminator)
        char status[20];    // Kategori: KURANG TIDUR, CUKUP TIDUR, TIDUR BERLEBIHAN
        int jam_tidur;      // Rentang 0 - 23
        int jam_bangun;     // Rentang 0 - 23
        float durasijam;    // Hasil kalkulasi selisih jam tidur dan bangun
    } Data;

## 5. Algoritma dan Pembagian Fungsi

### a. Alur Algoritma Program Utama (`main`)
1. Program memuat 5 data contoh awal ke dalam array `catatan` melalui fungsi `muatcontoh()`.
2. Program menampilkan menu utama dalam perulangan `do-while` hingga pengguna memilih `0` (Keluar).
3. Program memvalidasi input menu (menolak input non-angka maupun angka di luar `0–5`).
4. Berdasarkan pilihan menu, program memanggil fungsi yang sesuai melalui percabangan `switch-case`.

### b. Pembagian Fungsi
Selain `main()`, program dibagi menjadi **6 fungsi** dengan tanggung jawab spesifik:

| Nama Fungsi | Parameter | Tanggung Jawab |
| :--- | :--- | :--- |
| `muatcontoh()` | `Data data[], int *jumlah` | Mengisi array dengan 5 data simulasi awal beserta perhitungan durasi dan statusnya. |
| `tambahdata()` | `Data data[], int *jumlah` | Memvalidasi kapasitas array, menerima input tanggal, jam tidur, dan jam bangun (rentang `0–23`), lalu menghitung durasi serta status tidur. |
| `tampilkandata()` | `Data data[], int jumlah` | Menampilkan seluruh data catatan tidur dalam format tabel yang rapi di terminal. |
| `analisispolatidurmahasiswa()` | `Data data[], int jumlah` | Menghitung total durasi, rata-rata jam tidur, serta frekuensi dan persentase kategori kurang, cukup, dan berlebihan. |
| `urutdurasi()` | `Data data[], int jumlah` | Mengurutkan data berdasarkan atribut `durasijam` secara menaik (*ascending*) dan menampilkan hasilnya. |
| `caridata()` | `Data data[], int jumlah` | Mencari catatan tidur berdasarkan input tanggal (`YYYY-MM-DD`) dan menampilkan detailnya jika ditemukan. |

## 6. Penjelasan Pemilihan Algoritma *Sorting* dan *Searching*

1. **Algoritma *Sorting*: Selection Sort (`urutdurasi`)**
   * **Cara Kerja:** Mencari elemen dengan nilai `durasijam` terkecil pada bagian array yang belum terurut, lalu menukarnya dengan elemen pada posisi indeks saat ini secara bertahap dari indeks `0` hingga `jumlah - 2`.
   * **Alasan Pemilihan:** Kapasitas data pada program maksimal 20 elemen (`MAX_DATA = 20`). Untuk ukuran data kecil, *Selection Sort* memiliki implementasi yang ringkas, mudah dipahami, dan meminimalkan jumlah operasi pertukaran (*swap*) elemen `struct` di memori.

2. **Algoritma *Searching*: Linear / Sequential Search (`caridata`)**
   * **Cara Kerja:** Memeriksa elemen array satu per satu dari indeks `0` hingga `jumlah - 1` dan membandingkan string `data[i].tanggal` dengan `target` menggunakan `strcmp()`.
   * **Alasan Pemilihan:** Data catatan tidur yang dimasukkan pengguna tidak selalu berurutan berdasarkan tanggal (dan pengguna juga dapat mengubah urutan array berdasarkan durasi). *Linear Search* tidak mewajibkan data terurut terlebih dahulu sehingga sangat sesuai dan efisien untuk pencarian pada maksimal 20 data.

## 7. Batasan Program
Agar ruang lingkup proyek tetap realistis dan fokus pada logika dasar pemrograman C, program ini memiliki batasan sebagai berikut:
1. Input waktu tidur dan bangun hanya menggunakan satuan **jam bulat (`0–23`)**, belum mendukung perhitungan menit.
2. Penyimpanan data bersifat sementara di memori (RAM) selama program berjalan dan belum menggunakan penyimpanan file eksternal permanen.
3. Kapasitas maksimal pencatatan dibatasi hingga **20 data** dalam satu sesi eksekusi.
4. Validasi tanggal berfokus pada panjang format string (`YYYY-MM-DD`), belum memvalidasi jumlah hari spesifik per bulan (seperti tahun kabisat).