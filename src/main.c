#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 30

struct pengguna
{
    char nama[50];
    int umur;
    int aktifitas;
    int status;
    char jenisKelamin[2];
    float beratBadan;
    float tinggiBadan;
    float IMT;
    float kalori;
    float gula;
    float protein;
    float air;
};

int tampilkanPilihan(){
    int pilihan;
    printf("==MENU KALKULATOR GIZI== \n1.Tambah data \n2.Tampilkan data \n3.Urutkan data \n4.Cari nama \n5.Rekap \n0.Keluar\n");
    scanf("%d", &pilihan);
    return pilihan;
}

void hitungGizi(struct pengguna data[], int n){
    float BMR;
    float faktor;
    data[n].IMT = data[n].beratBadan/((data[n].tinggiBadan/100)*((data[n].tinggiBadan/100)));
    if (data[n].IMT < 18.5)
    {
        data[n].status = 0;
    }
    else if (data[n].IMT >= 18.5 && data[n].IMT < 25 )
    {
        data[n].status = 1;
    }
    else if (data[n].IMT >= 25 && data[n].IMT < 27 )
    {
        data[n].status = 2;
    }
    else
    {
        data[n].status = 3;
    }

    if (strcmp(data[n].jenisKelamin , "L") == 0)
    {
        BMR = 66.5 + (13.7 * data[n].beratBadan) + (5 * data[n].tinggiBadan) - (6.8 * data[n].umur);
    }
    else
    {
        BMR = 655 + (9.6 * data[n].beratBadan) + (1.8 * data[n].tinggiBadan) - (4.7 * data[n].umur);
    
    }

    if (data[n].aktifitas == 0)
    {
        faktor = 1.2;
    }
    else if (data[n].aktifitas == 1)
    {
       faktor = 1.375;
    }
    else if (data[n].aktifitas == 2)
    {
       faktor = 1.55;
    }
    else if (data[n].aktifitas == 3)
    {
       faktor = 1.725;
    }
    else if (data[n].aktifitas == 4)
    {
       faktor = 1.9;
    }
    else
    {
        printf("AKTIVITAS TIDAK VALID!!");
    }
    
    data[n].kalori = BMR * faktor;
    data[n].protein = 0.8 * data[n].beratBadan;
    data[n].air = 35 * data[n].beratBadan;
    data[n].gula = (0.10 * data[n].kalori)/4;
}

void tambahData(struct pengguna data[], int *n){
    if (*n == MAX)
    {
        printf("DATA SUDAH PENUH \n");
        return;
    }
    
    printf("Masukan nama : ");
    scanf("%s", &data[*n].nama);
    do
    {
        printf("Masukan umur : ");
        scanf("%d", &data[*n].umur);
        if ( data[*n].umur < 18 ||  data[*n].umur > 60)
        {
            printf("PROGRAM HANYA UNTUK RENTANG UMUR 18-60 SAJA!!\n");
        }
        
    } while (data[*n].umur < 18 ||  data[*n].umur > 60);

    do
    {
        printf("Masukan jenis kelamin : ");
        scanf("%1s", data[*n].jenisKelamin);
        if (strcmp(data[*n].jenisKelamin , "L") != 0 && strcmp(data[*n].jenisKelamin , "P") != 0 )
        {
            printf("ISI DENGAN P/L!!!\n");
        }
        
    } while (strcmp(data[*n].jenisKelamin , "L") != 0 && strcmp(data[*n].jenisKelamin , "P") != 0 );

     do
    {
        printf("Masukan berat badan : ");
        scanf("%f", &data[*n].beratBadan);
        if ( data[*n].beratBadan < 38 ||  data[*n].beratBadan > 150)
        {
            printf("BERAT BADAN ABNORAML!! SILAHKAKN ISI KEMBALI \n");
        }
        
    } while (data[*n].beratBadan < 38 ||  data[*n].beratBadan > 150);

    do
    {
        printf("Masukan tinggi badan : ");
        scanf("%f", &data[*n].tinggiBadan);
        if ( data[*n].tinggiBadan < 120 ||  data[*n].tinggiBadan > 260)
        {
            printf("TINGGI BADAN ABNORAML!! SILAHKAKN ISI KEMBALI \n");
        }
        
    } while (data[*n].tinggiBadan < 120 ||  data[*n].tinggiBadan > 260);

     do
    {
        printf("Tingkat aktivitas \n.0 = minim gerak \n.1 = ringan (1-3 hari olahraga perminggu) \n.2 = sedang (3-5 hari olahraga perminggu) \n.3 = berat (6-7 hari olahraga perminggu) \n.4 = sangat berat (sehari 2 kali olahraga perminggu))\n ");
        printf("Masukan tingkat aktifitas anda : ");
        scanf("%d", &data[*n].aktifitas);
        if ( data[*n].aktifitas < 0 ||  data[*n].aktifitas > 4)
        {
            printf("TINGKAT AKTIVITAS TIDAK VALIDD \n");
        }
        
    } while (data[*n].aktifitas < 0 ||  data[*n].aktifitas > 4);
    
    hitungGizi(data , *n);
    (*n) ++;
    printf("Data berhasil ditambahkan\n");
}

void tampilkanData(struct pengguna data[], int n){
    int i;
    char *status;

    if (n == 0)
    {
        printf("DATA MASIH KOSONG!!!");
        return;
    }
    
    printf("No  Nama  Umur  BB  TB  IMT  Status  Kalori  Protein  Air  Gula\n");

    for ( i = 0; i < n; i++)
    {
        if (data[i].status == 0)
        {
            status = "Underweight";
        }
        else if (data[i].status == 1)
        {
            status = "Ideal";
        }
        else if (data[i].status == 2)
        {
            status = "Overweight";
        }
        else
        {
            status = "Obesitas";
        }
        printf("%d  %s  %2d  %.2f  %.2f  %.1f  %s  %.2f  %.1f  %.0f %.0f \n", i+1,data[i].nama,data[i].umur,data[i].beratBadan,data[i].tinggiBadan,data[i].IMT,status,data[i].kalori,data[i].protein,data[i].air,data[i].gula);
    }
    
}

void urutkanData(struct pengguna data[], int n){
    int i;
    int j;
    int idx;
    int kriteria;
    struct pengguna temp;

    if (n == 0)
    {
        printf("DATA MASIH KOSONG!!!");
        return;
    }
    
    printf("Urutkann berdasarkan : \n1. IMT (Terendah ke tertinggi) \n2. IMT (Teringgi ke terendah)");

    do
    {
        printf("Masukan pilihan urutan : ");
        scanf("%d", &kriteria);
        if (kriteria != 1 && kriteria !=2)
        {
            printf("PILIHAN TIDAK VALIDD!!");
        }
        
    } while (kriteria != 1 && kriteria !=2);

    for ( i = 0; i < n-1; i++)
    {
       idx = i;
       for ( j = i+1; j < n; j++)
       {
        if (kriteria == 1 && data[j].IMT < data[idx].IMT)
        {
            idx = j;
        }
        else if (kriteria == 2 && data[j].IMT > data[idx].IMT)
        {
             idx = j;
        }
        
       }
       if (idx != i)
       {
        temp = data[i];
        data[i] = data[idx];
        data[idx] = temp;
       }
       
    }
    printf("DATA BERHASIL DIURUTKAN");
    tampilkanData(data,n);
}

void cariNama(struct pengguna data[], int n){
    int i;
    char kunci[50];
    int found;

    if (n == 0)
    {
        printf("DATA MASIH KOSONG!!\n");
        return;
    }
    
    printf("Masukan nama yang ingin dicari : ");
    scanf("%s", &kunci);
    found = 0;

    for ( i = 0; i < n; i++)
    {
        if (strcmp(data[i].nama, kunci) == 0)
        {
            printf("Data ditemukan di indeks ke-");
            printf("%d  \nNama: %s  \nUmur: %d  \nBerat badan : %.2f cm  \nTinggi badan : %.2f kg  \nIMT : %.1f  \nKalori : %.2f gr  \nProtein : %.1f gr  \nAir : %.0f ml \nGula : %.0f gr\n", i+1,data[i].nama,data[i].umur,data[i].beratBadan,data[i].tinggiBadan,data[i].IMT,data[i].kalori,data[i].protein,data[i].air,data[i].gula);
            found ++;
        }
        
    }
    if (found == 0)
    {
        printf("DATA TIDAK DITEMUKAN\n");
    }
    
}

void rekap(struct pengguna data[], int n){
    int i;
    float totalKalori;
    float rataKalori;
    int idxMax;
    int idxMin;
    int underWeight;
    int normal;
    int overWeight;
    int obesitas;

    if (n == 0)
    {
        printf("Belum ada data");
        return;
    }
    
    totalKalori = 0;
    idxMax = 0;
    idxMin = 0;
    underWeight = 0;
    normal = 0;
    overWeight = 0;
    obesitas = 0;

    for ( i = 0; i < n; i++)
    {
        totalKalori += data[i].kalori;
        if (data[i].kalori > data[idxMax].kalori)
        {
            idxMax = i;
        }
        
        else if (data[i].kalori < data[idxMin].kalori)
        {
            idxMin = i;
        }
    
        if (data[i].status == 0)
        {
            underWeight++;
        }
        else if (data[i].status == 1)
        {
            normal++;
        }
        else if (data[i].status == 2)
        {
            overWeight++;
        }
        else
        {
            obesitas++;
        }
        
        
    }

    rataKalori = totalKalori/n;
    
    printf("=== REKAP KEBUTUHAN GIZI ===\n");
    printf("Jumlah penghuni  : %d\n", n);
    printf("Rata-rata kalori : %.2f\n", rataKalori);
    printf("Kalori tertinggi: %s dengan kalori %.2f\n", data[idxMax].nama, data[idxMax].kalori);
    printf("Kalori terendah: %s dengan kalori : %.2f\n", data[idxMin].nama, data[idxMin].kalori);
    printf("Underweight : %d\n", underWeight);
    printf("Normal : %d\n", normal);
    printf("Overweight : %d\n", overWeight);
    printf("Obesitas : %d\n", obesitas);
    
}

int main(){
    struct pengguna data[MAX];
    int n;
    int pilihan;

    strcpy(data[0].nama, "Mufleh");
    data[0].umur =19;
    strcpy(data[0].jenisKelamin, "L");
    data[0].beratBadan = 52;
    data[0].tinggiBadan = 170;
    data[0].aktifitas = 1;
    
    strcpy(data[1].nama, "Sen");
    data[1].umur =19;
    strcpy(data[1].jenisKelamin, "L");
    data[1].beratBadan = 40;
    data[1].tinggiBadan = 160;
    data[1].aktifitas = 2;

    strcpy(data[2].nama, "Lipla");
    data[2].umur =18;
    strcpy(data[2].jenisKelamin, "P");
    data[2].beratBadan = 63;
    data[2].tinggiBadan = 162;
    data[2].aktifitas = 2;

    strcpy(data[3].nama, "Deta");
    data[3].umur = 19;
    strcpy(data[3].jenisKelamin, "P");
    data[3].beratBadan = 40;
    data[3].tinggiBadan = 153;
    data[3].aktifitas = 1;

    strcpy(data[4].nama, "Yazz");
    data[4].umur = 19;
    strcpy(data[4].jenisKelamin, "L");
    data[4].beratBadan = 54;
    data[4].tinggiBadan = 171;
    data[4].aktifitas = 1;
    
    
    n = 5;
    
    for (int i = 0; i < n; i++)
    {
        hitungGizi(data,i);
    }

    do
    {
        pilihan = tampilkanPilihan();
        if (pilihan == 1)
        {
            tambahData(data,&n);
        }
        else if (pilihan == 2)
        {
            tampilkanData(data, n);
        }
        else if (pilihan == 3)
        {
            urutkanData(data, n);
        }               
        else if (pilihan == 4)
        {
            cariNama(data, n);
        }
        else if (pilihan == 5)
        {
            rekap(data, n);
        }
        else if (pilihan == 0)
        {
            printf("TERIMAKASIH SEMOGA MEMBANTU");
        }
        else
        {
            printf("PILIHAN TIDAK VALID!!");
        }
        
        
    } while (pilihan != 0);
    
    
}