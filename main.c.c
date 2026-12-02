#include <stdio.h>
#include <stdlib.h>
#include <string>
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
    printf("==MENU KALKULATOR GIZI== \n1.Tambah data \n2.Tampilkan data \n3.Urutkan data \n4.Cari nama \n5.Rekap \n0.Keluar");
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

    if (strcmp(data[n].jenisKelamin , 'L') == 0)
    {
        BMR = 66.5 + (13.7 * data[n].beratBadan) + (5 * data[n].tinggiBadan) - (6.8 * data[n].umur);
    }
    else
    {
        BMR = 655 + (9.6 * data[n].beratBadan) + (1.8 * data[n].tinggiBadan) - (4.7 * data[n].umur);
    
    }

    if (data[n].aktifitas = 0)
    {
        faktor = 1.2;
    }
    else if (data[n].aktifitas= 1)
    {
       faktor = 1.375;
    }
    else if (data[n].aktifitas= 2)
    {
       faktor = 1.55;
    }
    else if (data[n].aktifitas= 3)
    {
       faktor = 1.725;
    }
    else if (data[n].aktifitas= 4)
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
        printf("DATA SUDAH PENUH");
        return;
    }
    
    printf("Masukan nama : ");
    scanf("%s", data[*n].nama);
    do
    {
        printf("Masukan umur : ");
        scanf("%d", data[*n].umur);
        if ( data[*n].umur < 18 ||  data[*n].umur > 60)
        {
            printf("PROGRAM HANYA UNTUK RENTANG UMUR 18-60 SAJA!!\n");
        }
        
    } while (data[*n].umur < 18 ||  data[*n].umur > 60);

    do
    {
        printf("Masukan jenis kelamin : ");
        scanf("%s", data[*n].jenisKelamin);
        if (strcmp(data[*n].jenisKelamin , "L") != 0 || strcmp(data[*n].jenisKelamin , "L") != 0 )
        {
            printf("ISI DENGAN P/L!!!\n");
        }
        
    } while (strcmp(data[*n].jenisKelamin , "L") != 0 || strcmp(data[*n].jenisKelamin , "L") != 0 );

     do
    {
        printf("Masukan berat badan : ");
        scanf("%d", data[*n].beratBadan);
        if ( data[*n].beratBadan < 38 ||  data[*n].beratBadan > 150)
        {
            printf("BERAT BADAN ABNORAML!! SILAHKAKN ISI KEMBALI \n");
        }
        
    } while (data[*n].beratBadan < 38 ||  data[*n].beratBadan > 150);

    do
    {
        printf("Masukan tinggi badan : ");
        scanf("%d", data[*n].tinggiBadan);
        if ( data[*n].tinggiBadan < 120 ||  data[*n].tinggiBadan > 260)
        {
            printf("TINGGI BADAN ABNORAML!! SILAHKAKN ISI KEMBALI \n");
        }
        
    } while (data[*n].tinggiBadan < 38 ||  data[*n].tinggiBadan > 150);

     do
    {
        printf("Tingkat aktivitas \n.0 = minim gerak \n.1 = ringan (minim gerak) \n.2 = sedang (1-3 hari olahraga perminggu) \n3. = berat (6-7 hari olahraga perminggu) \n.4 = sangat berat (sehari 2 kali olahraga perminggu)) ");
        printf("Masukan tingkat aktifitas anda : ");
        scanf("%d", data[*n].aktifitas);
        if ( data[*n].aktifitas < 0 ||  data[*n].aktifitas > 4)
        {
            printf("TINGKAT AKTIVITAS TIDAK VALIDD \n");
        }
        
    } while (data[*n].aktifitas < 0 ||  data[*n].aktifitas > 4);
    
    hitungGizi(data , *n);
    n += 1;
    printf("Data berhasil ditambahkan");
}

void tampilkanData(struct pengguna data[], int n){
    int i;
    char status[20];

    if (n == 0)
    {
        printf("DATA MASIH KOSONG!!!");
        return;
    }
    
    printf("No  Nama  Umur  BB  TB  IMT  Status  Kalori  Protein  Air  Gula");

    for ( i = 0; i < n-1; i++)
    {
        if (data[i].status == 0)
        {
            status[20] = "Underweight";
        }
        else if (data[i].status == 1)
        {
            status[20] = "Ideal";
        }
        else if (data[i].status == 2)
        {
            status[20] = "Overweight";
        }
        else
        {
            status[20] = "Obesitas";
        }
        printf("%d  %s  %d  %f  %f  %f  %d  %f  %f  %f %f", i+1,data[i].nama,data[i].umur,data[i].beratBadan,data[i].tinggiBadan,data[i].IMT,status,data[i].kalori,data[i].protein,data[i].air,data[i].gula);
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
    
    printf("Urutkann berdasarkan : \n1. IMT (Teringgi ke terendah) \n2. IMT (Terendah ke tertinggi)");

    do
    {
        printf("Masukan pilihan urutan : ");
        scanf("%d", &kriteria);
        if (kriteria != 1 && kriteria !=2)
        {
            printf("PILIHAN TIDAK VALIDD!!");
        }
        
    } while (kriteria != 1 && kriteria !=2);

    for ( i = 0; i < n-2; i++)
    {
       idx = i;
       for ( j = i+1; i < n-1; i++)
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
        printf("DATA MASIH KOSONG!!");
        return;
    }
    
    printf("Masukan nama yang ingin dicari : ");
    scanf("%s", &kunci);
    found = 0;

    for ( i = 0; i < n-1; i++)
    {
        if (strcmp(data[i].nama, kunci))
        {
            printf("Data ditemukan");
            printf("%d  %s  %d  %f  %f  %f  %d  %f  %f  %f %f", i+1,data[i].nama,data[i].umur,data[i].beratBadan,data[i].tinggiBadan,data[i].IMT,data[i].kalori,data[i].protein,data[i].air,data[i].gula);
            found ++;
        }
        
    }
    if (found == 0)
    {
        print("DATA TIDAK DITEMUKAN");
    }
    
}