#include <stdio.h>
#include <string.h>

#define MAX_DATA 20
#define INITIAL_SAMPLE 5

typedef struct {
    char tanggal[11], status[20];
    int jam_tidur, jam_bangun;
    float durasijam;
} Data;

void muatcontoh(Data data[], int *jumlah);
void tambahdata(Data data[], int *jumlah);
void tampilkandata(Data data[], int jumlah);
void urutdurasi(Data data[], int jumlah);
void caridata(Data data[], int jumlah);
void analisispolatidurmahasiswa(Data data[], int jumlah);


int main() {
    Data catatan[MAX_DATA];
    int jumlah = 0, pilihan =-1;

    muatcontoh(catatan, &jumlah);
    
    do {
       printf("\n=== PENCATAT & ANALISIS WAKTU TIDUR MAHASISWA ===\n");
       printf("1. tambah catatan tidur\n");
       printf("2. tampilkan semua catatan\n");
       printf("3. analisis pola tidur mahasiswa\n");
       printf("4. urut berdasarkan durasi\n");
       printf("5. cari catatan berdasarkan tanggal\n");
       printf("0. keluar\n");
       printf("Pilih menu anda:");

       if(scanf("%d", &pilihan) != 1){
        printf("input menu yang tidak valid.\n");
        while(getchar() != '\n');
        pilihan = -1;
        continue;
        
       }
    
       switch(pilihan) {
           case 1:
                tambahdata(catatan, &jumlah);
                break;
           case 2:
                tampilkandata(catatan, jumlah);
                break;
           case 3:
                analisispolatidurmahasiswa(catatan, jumlah);
                break;
            case 4:
                urutdurasi(catatan, jumlah);
                 break;
            case 5:
                caridata(catatan, jumlah);
                break;
            case 0:
                printf("terima kasih telah menggunakan program ini.\n");
                break;
              default:
                printf("pilihan menu harus 0-5.\n");
                break;      

       }
    } while(pilihan != 0);
    
      return 0;
}

void muatcontoh(Data data[], int *jumlah){
    char *tanggal[] = {
        "2026-12-01", "2026-12-02", "2026-12-03", "2026-12-04", "2026-12-05"
    };
    int tidur[] = {1,0,23,2,22} , bangun[] = {6,7,5,7,7};

    *jumlah =0;
    for(int i=0; i<INITIAL_SAMPLE && *jumlah <MAX_DATA; i++) {
        strcpy(data[*jumlah].tanggal, tanggal[i]);
        data[*jumlah].jam_tidur = tidur[i];
        data[*jumlah].jam_bangun = bangun[i];

        if(bangun[i] >= tidur[i]) {
            data[*jumlah].durasijam=(float)(bangun[i]-tidur[i]);
        } 
        
        else 
            data[*jumlah].durasijam=(float)((24 - tidur[i]) + bangun[i]);{
        }  
        
        if(data[*jumlah].durasijam < 6.0f) {
           strcpy(data[*jumlah].status, "KURANG TIDUR");
        }
        else if (data[*jumlah].durasijam <= 9.0f) {
           strcpy(data[*jumlah].status, "CUKUP TIDUR");
        }       

       (*jumlah)++;
    }
}      

void tambahdata(Data data[], int *jumlah) {
    if(*jumlah >= MAX_DATA) {
        printf("tempat data penuh (maksimal %d).\n", MAX_DATA);
        return;
    }   


Data baru;
printf("masukkan tanggal (YYYY_MM_DD:");
scanf("%10s", baru.tanggal);

printf("masukkan jam tidur(0-23); ");
if (scanf("%d", &baru.jam_tidur) !=1 || baru.jam_tidur <0 || baru.jam_tidur >23) {
    printf("jam tidur diluar cakupan 0-23.\n");
    return;
}

printf("masukkan jam bangun(0-23): ");
if (scanf("%d", &baru.jam_bangun) !=1 || baru.jam_bangun <0 || baru.jam_bangun >23) {
    printf("jam bangun diluar cakupan 0-23.\n");
    return;
}

if(baru.jam_bangun >= baru.jam_tidur) {
    baru.durasijam = (float)(baru.jam_bangun - baru.jam_tidur);
}
else {
    baru.durasijam = (float)(24 - baru.jam_tidur + baru.jam_bangun);
}    

if(baru.durasijam < 6.0f) {
    strcpy(baru.status, "KURANG TIDUR");
}

 else if(baru.durasijam <= 9.0f){
    strcpy(baru.status, "CUKUP TIDUR");
}

 else {
   strcpy(baru.status, "TIDUR BERLEBIHAN");
}

 data[*jumlah] = baru;
 (*jumlah)++;
 printf("data berhasil ditambahkan.\n");

}

void tampilkandata(Data data[], int jumlah) {
    if(jumlah <=0) {
       printf("data masih kosong.\n");
       return;
    
}
            
 printf("\nNO | TANGGAL    | JAM TIDUR | JAM BANGUN | DURASI | STATUS\n");
 printf("-------------------------------------------------------------\n");
    for(int i=0; i < jumlah; i++) {
    printf("%-2d | %-10s | %2d:00)| %2d:00 | %5.1f j | %s\n", 
        i+1, data[i].tanggal, data[i].jam_tidur, 
        data[i].jam_bangun,data[i].durasijam, data[i].status);
    }
}

void analisispolatidurmahasiswa(Data data[], int jumlah) {
     if(jumlah <=0) {
        printf("data masih kosong.\n");
        return;
     }
      
    float total = 0.0f;
    int kurang = 0, cukup = 0, berlebih = 0;

    for(int i=0; i <jumlah; i++) {
        total += data[i].durasijam;
        if(data[i].durasijam < 6.0f) {
            kurang++;
        }             
        else if (data[i].durasijam <= 9.0f) {
            cukup++;
        }
        else {
            berlebih++;

        }
    
    }    
    
    printf("\n--- REKAP ANALISIS WAKTU TIDUR ---\n");
    printf("TOTAL CATATAN     : %d hari\n", jumlah);
    printf("RATA-RATA DURASI  : %.2f jam\n", total / jumlah);
    printf("KURANG TIDUR (<6j): %d hari(%.1f%%)\n", kurang, (kurang * 100.0f)/ jumlah);
    printf("CUKUP (6-9j)      : %d hari(%.1f%%)\n", cukup, (cukup * 100.0f) / jumlah);
    printf("BERLEBIHAN (>9j)  : %d hari(%.1f%%)\n", berlebih, (berlebih * 100.0f) / jumlah);

}

void urutdurasi(Data data[], int jumlah) {
     if(jumlah <=0 ){
       printf("data masih kosong.\n");
       return;
     } 

     for(int i = 0; i < jumlah - 1; i++) {
        int min_idx = i;
        for(int j = i + 1; j < jumlah ; j++) {
            if(data[j].durasijam < data[min_idx].durasijam) {
                min_idx = j;

            }
        }
     

         if(min_idx != i) {
            Data temp = data[i];
            data[i] = data[min_idx];
            data[min_idx] = temp;
         }

     }       

     printf("data berhasil diurutkan.\n");
     tampilkandata(data, jumlah);

   }     

   void caridata(Data data[], int jumlah){
        if(jumlah <= 0) {
        printf("data masih kosong.\n");
        return;

   } 

   char target[11];
   printf("masukkan tanggal yang dicari YYYY-MM-DD:"); 
   scanf("%10s", target);

   int ketemu = 0;
   for(int i = 0; i <jumlah; i++) {
      if(strcmp(data[i].tanggal, target) == 0) {
         printf("ditemukan -> %s | tidur %2d: | bangun %02d:00 | %.1f jam | %s\n",
              data[i].tanggal, data[i].jam_tidur, data[i].jam_bangun, data[i].durasijam, data[i].status);
        ketemu = 1;


      }
   }

   if(!ketemu){
      printf("data tanggal %s tidak ditemukan.\n", target);

   }
   
}