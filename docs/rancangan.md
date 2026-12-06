#Algoritma pseudocode

```text
  DEFINE MAX = 30;

  STRUCT pengguna
    nama : char[50]
    umur : INTEGER
    jenisKelamin : char
    beratBadan : FLOAT
    tinggiBadan : FLOAT
    aktifitas : INTEGER
    IMT : FLOAT
    kalori : FLOAT
    gula : FLOAT
    protein : FLOAT
    air : FLOAT
    status : INTEGER
  END STRUCT 

  FUNCTION tampilkanPilihan() : INTEGER // fungsi tampilkan menu

    DECLARE
      pilihan : INTEGER
    
    BEGIN
      OUTPUT "==MENU KALKULATOR GIZI=="
      OUTPUT "1.Tambah Data: "
      OUTPUT "2.Tampilkan Data: "
      OUTPUT "3.Urutkan Data: "
      OUTPUT "4.Cari Nama: "
      OUTPUT "5.Rekap Data: "
      OUTPUT "0.Keluar: "
      INPUT "Pilih menu berapa : ", pilihan
    RETURN pilihan
    END
  ENDFUNCTION

  FUNCTION hitungGizi(pengguna data[], n) //fungsi menghitung gizi
    DECLARE
      BMR : FLOAT
      faktor : FLOAT
      
    BEGIN
      SET data[n].IMT = data[n].beratBadan/((data[n].tinggiBadan/100)*(data[n].tinggiBadan/100))
      IF data[n].IMT < 18,5 THEN
        SET data[n].status = 0 //underweight
      ElSE IF data[n].IMT >= 18,5 AND data[n].IMT < 25 THEN
        SET data[n].status = 1 // normal
      ElSE IF data[n].IMT >= 25 AND data[n].IMT < 27 THEN
        SET data[n].status = 2 //overweight
      ELSE
        SET data[n].status = 3 //obesitas
      ENDIF
      
    IF data[n].jenisKelamin == 'L' THEN
        set BMR = 66,5 + (13,7 * data[n].beratBadan) + (5 * data[n].tinggiBadan) - (6,8 * data[n].umur)
      ELSE
        set BMR = 655 + (9,6 * data[n].beratBadan) + (1,8 * data[n].tinggiBadan) - (4,7 * data[n].umur)
      ENDIF
      
    IF data[n].aktifitas == 0 THEN
        SET faktor = 1,2
      ELSE IF data[n].aktifitas == 1 THEN
        SET faktor = 1,375
      ELSE IF data[n].aktifitas == 2 THEN
        SET faktor = 1,55
      ELSE IF data[n].aktifitas == 3 THEN
        SET faktor = 1,725
      ELSE IF data[n].aktifitas == 4 THEN
        SET faktor = 1,9
      ELSE
        OUTPUT "aktifitas tidak valid!"
      ENDIF
      
    SET data[n].kalori = BMR * faktor
    SET data[n].protein = 0,8 * data[n].beratBadan
    SET data[n].air =  35 * data[n].beratBadan
    SET data[n].gula = (0,10 * data[n].kalori) / 4
    END
  ENDFUNCTION



  FUNCTION tambahData(pengguna data[], *n) // fungsi menambah data
    BEGIN
    IF (n == MAX) THEN
      OUTPUT "DATA SUDAH PENUH"
      RETURN
    ENDIF
    INPUT "Masukan Nama: ", data[n].nama
    // input umur
    DO 
      INPUT "Masukan umur: ", data[n].umur
      IF data[n].umur < 18 OR data[n].umur > 60 THEN
        OUTPUT "PROGRAM HANYA UNTUK RENTANG UMUR 18-60!!!"
      ENDIF
    WHILE data[n].umur < 18 OR data[n].umur > 60
    // input jenis kelamin
    DO 
      INPUT "Masukan jenis kelamin: ", data[n].jenisKelamin
      IF data[n].jenisKelamin != 'P' AND data[n].jenisKelamin != 'L' THEN
        OUTPUT "ISI DENGAN P/L!!!"
      ENDIF
    WHILE data[n].jenisKelamin != 'P' AND data[n].jenisKelamin != 'L'
    //input berat badan
    DO 
      INPUT "Masukan berat badan: ",data[n].beratBadan
      IF data[n].beratBadan < 38 OR data[n].beratBadan > 150 THEN
        OUTPUT "BERAT BADAN ABNORMAL SILAHKAN ISI KEMBALI!!!"
      ENDIF
    WHILE data[n].beratBadan < 38 OR data[n].beratBadan > 150
    //input tinggi badan
    DO 
      INPUT "Masukan tinggi badan: ",data[n].tinggiBadan
      IF data[n].tinggiBadan < 120 OR data[n].tinggiBadan > 260 THEN
        OUTPUT "tinggi BADAN ABNORMAL SILAHKAN ISI KEMBALI!!!"
      ENDIF
    WHILE data[n].tinggiBadan < 120 OR data[n].tinggiBadan > 260
    //
    DO 
      OUTPUT "0 = minim gerak, 1 = ringan, 2 = sedang, 3 = berat , 4 = sangat berat"
      INPUT "Masukan tingkat aktifitas anda: ",data[n].aktifitas
      IF data[n].aktifitas < 0 OR data[n].aktifitas > 4 THEN
        OUTPUT "ISI SESUAI RENTANG YANG TELAH DITENTUKAN!!!"
      ENDIF
    WHILE data[n].aktifitas < 0 OR data[n].aktifitas > 4
    
    hitungGizi(data, n)
    SET n = n + 1
    OUTPUT "Data berhasil ditambahkan"
    END
    
  ENDFUNCTION

  FUNCTION tampilkanData(data,n)
      DECLARE
          i = INTEGER
          status = string
      BEGIN
          IF n == 0 THEN
              OUTPUT "DATA MASIH KOSONG"
              RETURN
          ENDIF
          
    OUTPUT "No Nama Umur BB TB IMT Status Kalori Protein Air Gula"
              
              
    FOR i ← 0 TO n-1 DO
        IF data[i].Status == 0 THEN
            SET status = "Kurus"
        else if data[i].Status == 1 THEN
            SET status = "normal"
        else if data[i].Status == 2 THEN
            SET status = "gemuk"
        else 
            SET status = "obesitas"
              ENDIF
              OUTPUT i+1,data[i].nama,data[i].umur,data[i].beratBadan,data[i].tinggiBadan,data[i].IMT,Status,data[i].kalori,data[i].Protein,data[i].air,data[i].gula
          end for
      END
  ENDFUNCTION

  FUNCTION urutkanData(data[], n)
      FUNCTION urutkanData(pengguna data[], n)
    DECLARE
      i : INTEGER
      j : INTEGER
      idx : INTEGER
      kriteria : INTEGER
      temp : pengguna
    BEGIN
      IF n == 0 THEN
        OUTPUT "Belum ada data"
        RETURN
      ENDIF

    OUTPUT "Urutkan berdasarkan:"
      OUTPUT "1. IMT (terendah ke tertinggi)"
      OUTPUT "2. IMT (tertinggi ke terendah)"
      DO
        INPUT "Pilih kriteria: ", kriteria
        IF kriteria != 1 AND kriteria != 2 THEN
          OUTPUT "Pilihan tidak valid"
        ENDIF
      WHILE kriteria != 1 AND kriteria != 2

    FOR i = 0 TO n - 2
        SET idx = i
        FOR j = i + 1 TO n - 1
          IF kriteria == 1 AND data[j].IMT < data[idx].IMT THEN
            SET idx = j
          ELSE IF kriteria == 2 AND data[j].IMT > data[idx].IMT THEN
            SET idx = j
          ENDIF
        ENDFOR

    IF idx != i THEN
          SET temp = data[i]
          SET data[i] = data[idx]
          SET data[idx] = temp
        ENDIF
      ENDFOR

    OUTPUT "Data berhasil diurutkan"
      tampilkanData(data, n)
    END
  ENDFUNCTION

  FUNCTION cariNama(data[], n)
    DECLARE
      i : INTEGER
      kunci : char[50]
      ditemukan : INTEGER
    BEGIN
      IF n == 0 THEN
        OUTPUT "Belum ada data"
        RETURN
      ENDIF

    INPUT "Masukkan nama yang dicari: ", kunci
      SET ditemukan = 0

    FOR i = 0 TO n - 1
        IF data[i].nama SAMA DENGAN kunci THEN
          OUTPUT "Data ditemukan:"
          OUTPUT data[i].nama, data[i].umur, data[i].beratBadan,
                data[i].tinggiBadan, data[i].IMT, data[i].kalori,
                data[i].protein, data[i].air, data[i].gula
          SET ditemukan = 1
        ENDIF
      ENDFOR

    IF ditemukan == 0 THEN
        OUTPUT "Data tidak ditemukan"
      ENDIF
    END
  ENDFUNCTION
      
  FUNCTION rekap(data[], n)
      FUNCTION rekap(pengguna data[], n)
    DECLARE
      i : INTEGER
      totalKalori : FLOAT
      rataKalori : FLOAT
      idxMaks : INTEGER
      idxMin : INTEGER
      kurus : INTEGER
      normal : INTEGER
      overweight : INTEGER
      obesitas : INTEGER
    BEGIN
      IF n == 0 THEN
        OUTPUT "Belum ada data"
        RETURN
      ENDIF

    SET totalKalori = 0
      SET idxMaks = 0
      SET idxMin = 0
      SET kurus = 0
      SET normal = 0
      SET overweight = 0
      SET obesitas = 0

    FOR i = 0 TO n - 1
        SET totalKalori = totalKalori + data[i].kalori

    IF data[i].kalori > data[idxMaks].kalori THEN
        SET idxMaks = i
        ENDIF
        IF data[i].kalori < data[idxMin].kalori THEN
          SET idxMin = i
        ENDIF

    IF data[i].status == 0 THEN
          SET kurus = kurus + 1
        ELSE IF data[i].status == 1 THEN
          SET normal = normal + 1
        ELSE IF data[i].status == 2 THEN
          SET overweight = overweight + 1
        ELSE
          SET obesitas = obesitas + 1
        ENDIF
      ENDFOR

    SET rataKalori = totalKalori / n

    OUTPUT "=== REKAP KEBUTUHAN GIZI ==="
      OUTPUT "Jumlah penghuni  : ", n
      OUTPUT "Rata-rata kalori : ", rataKalori
      OUTPUT "Kalori tertinggi : ", data[idxMaks].nama, data[idxMaks].kalori
      OUTPUT "Kalori terendah  : ", data[idxMin].nama, data[idxMin].kalori
      OUTPUT "Kurus: ", kurus
      OUTPUT "Normal: ", normal
      OUTPUT "Overweight: ", overweight
      OUTPUT "Obesitas: ", obesitas
    END
  ENDFUNCTION

    FUNCTION main()
    DECLARE
      data[MAX] : pengguna
      n : INTEGER
      pilihan : INTEGER
    BEGIN
    SET data[0].nama = "Andi"
      SET data[0].umur = 20
      SET data[0].jenisKelamin = 'L'
      SET data[0].beratBadan = 65
      SET data[0].tinggiBadan = 170
      SET data[0].aktifitas = 2

    SET data[1].nama = "Budi"
      SET data[1].umur = 19
      SET data[1].jenisKelamin = 'L'
      SET data[1].beratBadan = 48
      SET data[1].tinggiBadan = 172
      SET data[1].aktifitas = 1

    SET data[2].nama = "Citra"
      SET data[2].umur = 21
      SET data[2].jenisKelamin = 'P'
      SET data[2].beratBadan = 58
      SET data[2].tinggiBadan = 160
      SET data[2].aktifitas = 3

    SET data[3].nama = "Dani"
      SET data[3].umur = 22
      SET data[3].jenisKelamin = 'L'
      SET data[3].beratBadan = 82
      SET data[3].tinggiBadan = 170
      SET data[3].aktifitas = 1

    SET data[4].nama = "Eka"
      SET data[4].umur = 20
      SET data[4].jenisKelamin = 'P'
      SET data[4].beratBadan = 66
      SET data[4].tinggiBadan = 160
      SET data[4].aktifitas = 2

    SET n = 5 

    FOR i = 0 TO n - 1
        hitungGizi(data, i)
      ENDFOR
      
    DO
          SET pilihan = tampilkanPilihan()
          IF pilihan == 1 THEN
            tambahData(data,*n)
          ELSE IF pilihan == 2 THEN
            tampilkanData(data,n)
          ELSE IF pilihan == 3 THEN
            urutkanData(data,n)
          ELSE IF pilihan == 4 THEN
            cariNama(data,n)
          ELSE IF pilihan == 5 THEN
            rekap(data,n)
          ELSE IF pilihan == 0 THEN
            OUTPUT "Terimakasih"
          ELSE
              OUTPUT "INPUT TIDAK VALID!!"
          ENDIF
          WHILE pilihan != 0
      END
ENDFUNCTION
```


#Rancangan Struct

  ```text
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
```

#Daftar fungsi
1. tampilkanPilihan() :
  fungsi untuk menampilkan pilihan dari program yang ada (bertipe integer karena mengeluarkan keluaran)
2. hitungGizi(pengguna data[], n)
  untuk menghitung input dari pengguna dan akan disimpan pada array struct
3. tambahData(pengguna data[], *n)
  untuk menambah data pengguna yang akan disimpan ke array struct pengguna dengan n sebagai parameter pointer karena akan mengubah nilai n sehingga butuh alamat dari n hingga memakai pointer n
4. tampilkanData(data,n)
  untuk menampilkan data yang sudah ada/data yang sudah diisi oleh pengguna
5. urutkanData(data[], n)
  untuk mengurutkan data yang sudah ada tergantung kondisional yang akan dipilih dalam lingkup IMT (rendah-tinggi/tinggi-rendah)
6. cariNama(data[], n)
  untuk mencari nama yang ada di data dengan menggunakan algoritma binary search/sequential search
7. rekap(data[], n)
  untuk merekap data yang sudah ada seperti total kalori dari seluruh pengguna,rata rata kalori,berapa pengguna yang termasuk dalam kategori kurus,normal,overweight,dan obesitas.



  #KODE NON FINAL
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
    scanf("%[^\n]", data[*n].nama);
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
        scanf("%s", data[*n].jenisKelamin);
        if (strcmp(data[*n].jenisKelamin , "L") != 0 && strcmp(data[*n].jenisKelamin , "P") != 0 )
        {
            printf("ISI DENGAN P/L!!!\n");
        }
        
    } while (strcmp(data[*n].jenisKelamin , "L") != 0 && strcmp(data[*n].jenisKelamin , "P") != 0 );

     do
    {
        printf("Masukan berat badan : ");
        scanf("%d", &data[*n].beratBadan);
        if ( data[*n].beratBadan < 38 ||  data[*n].beratBadan > 150)
        {
            printf("BERAT BADAN ABNORAML!! SILAHKAKN ISI KEMBALI \n");
        }
        
    } while (data[*n].beratBadan < 38 ||  data[*n].beratBadan > 150);

    do
    {
        printf("Masukan tinggi badan : ");
        scanf("%d", &data[*n].tinggiBadan);
        if ( data[*n].tinggiBadan < 120 ||  data[*n].tinggiBadan > 260)
        {
            printf("TINGGI BADAN ABNORAML!! SILAHKAKN ISI KEMBALI \n");
        }
        
    } while (data[*n].tinggiBadan < 120 ||  data[*n].tinggiBadan > 260);

     do
    {
        printf("Tingkat aktivitas \n.0 = minim gerak \n.1 = ringan (minim gerak) \n.2 = sedang (1-3 hari olahraga perminggu) \n3. = berat (6-7 hari olahraga perminggu) \n.4 = sangat berat (sehari 2 kali olahraga perminggu)) ");
        printf("Masukan tingkat aktifitas anda : ");
        scanf("%d", &data[*n].aktifitas);
        if ( data[*n].aktifitas < 0 ||  data[*n].aktifitas > 4)
        {
            printf("TINGKAT AKTIVITAS TIDAK VALIDD \n");
        }
        
    } while (data[*n].aktifitas < 0 ||  data[*n].aktifitas > 4);
    
    hitungGizi(data , *n);
    *n ++;
    printf("Data berhasil ditambahkan");
}

void tampilkanData(struct pengguna data[], int n){
    int i;
    char *status[20];

    if (n == 0)
    {
        printf("DATA MASIH KOSONG!!!");
        return;
    }
    
    printf("No  Nama  Umur  BB  TB  IMT  Status  Kalori  Protein  Air  Gula");

    for ( i = 0; i < n; i++)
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
        printf("%d  %s  %d  %f  %f  %f  %s  %f  %f  %f %f \n", i+1,data[i].nama,data[i].umur,data[i].beratBadan,data[i].tinggiBadan,data[i].IMT,status,data[i].kalori,data[i].protein,data[i].air,data[i].gula);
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
        printf("DATA MASIH KOSONG!!");
        return;
    }
    
    printf("Masukan nama yang ingin dicari : ");
    scanf("%[^\n]s", &kunci);
    found = 0;

    for ( i = 0; i < n-1; i++)
    {
        if (strcmp(data[i].nama, kunci) == 0)
        {
            printf("Data ditemukan");
            printf("%d  %s  %d  %f  %f  %f  %d  %f  %f  %f %f", i+1,data[i].nama,data[i].umur,data[i].beratBadan,data[i].tinggiBadan,data[i].IMT,data[i].kalori,data[i].protein,data[i].air,data[i].gula);
            found ++;
        }
        
    }
    if (found == 0)
    {
        printf("DATA TIDAK DITEMUKAN");
    }
    
}

rekap(struct pengguna data[], int n){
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
    }
    
    totalKalori = 0;
    idxMax = 0;
    idxMin = 0;
    underWeight = 0;
    normal = 0;
    overWeight = 0;
    obesitas = 0;

    for ( i = 0; i < n-1; i++)
    {
        totalKalori += data[i].kalori;
        if (data[i].kalori > data[idxMax].kalori)
        {
            idxMax = i;
        }
        
        else if (data[i].kalori < data[idxMax].kalori)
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
    
    printf("=== REKAP KEBUTUHAN GIZI ===");
    printf("Jumlah penghuni  : %d", n);
    printf("Rata-rata kalori : %f", rataKalori);
    printf("Kalori tertinggi: %s dengan kalori %f", data[idxMax].nama, data[idxMax].kalori);
    printf("Kalori terendah: %s dengan kalori %f", data[idxMin].nama, data[idxMin].kalori);
    printf("Underweight : %d", underWeight);
    printf("Normal : %d", normal);
    printf("Overweight : %d", overWeight);
    printf("Obesitas : %d", obesitas);
    
}

int main(){
    struct pengguna data[MAX];
    int n;
    int pilihan;

    strcpy(data[0].nama, "Mufleh");
    data[0].umur = 20;
    strcpy(data[0].jenisKelamin, "L");
    data[0].beratBadan = 52;
    data[0].tinggiBadan = 170;
    data[0].aktifitas = 1;

    strcpy(data[1].nama, "Sen");
    data[1].umur = 19;
    strcpy(data[1].jenisKelamin, "L");
    data[1].beratBadan = 40;
    data[1].tinggiBadan = 160;
    data[1].aktifitas = 1;

    strcpy(data[2].nama, "Yazblue");
    data[2].umur = 19;
    strcpy(data[2].jenisKelamin, "L");
    data[2].beratBadan = 54;
    data[2].tinggiBadan = 171;
    data[2].aktifitas = 1;

    strcpy(data[3].nama, "Atuy");
    data[3].umur = 19;
    strcpy(data[3].jenisKelamin, "L");
    data[3].beratBadan = 41;
    data[3].tinggiBadan = 170;
    data[3].aktifitas = 1;

    strcpy(data[4].nama, "Deta");
    data[4].umur = 19;
    strcpy(data[4].jenisKelamin, "L");
    data[4].beratBadan = 40;
    data[4].tinggiBadan = 153;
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

