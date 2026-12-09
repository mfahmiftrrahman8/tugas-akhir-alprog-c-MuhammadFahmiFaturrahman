**Nama:** [Muhammad Fahmi Faturrahman] | **Kelas:** [MKB 1A]
Tugas akhir mata kuliah algoritma dan pemrograman

# Ringkasan masalah,calon pengguna,solusi,dan batasan
## Ringkasan masalah
 banyak anak kost tidak mengetahui detail kebutuhan gizi mereka seperti kebutuhan protein,kalori,batas gula harian,zat besi,dan air minum yang dimana juga setiap orang memiliki kebutuhan gizi yang berbeda beda. Perbedaan ini terjadi karena beberapa faktor seperti usia,jenis kelamin,berat badan,tinggi badan, dan juga aktivitas mereka.Untuk mengetahui detail mengenai kebutuhan gizinya,mereka diharuskan menghitung satu satu secara manual akan .
## Calon pengguna
anak kost karena banyak dari mereka sering makan asal alias tidak mengetahui kebutuhan gizi hariannya seberapa
## Solusi
 Program berbasis terminal based menggunakan Bahasa C yang berfungsi untuk menghitung kebutuhan air,protein,kalori, dan batas konsumi gula harian pengguna
## Batasan
 hanya untuk orang dewasa sehat yang tidak memiliki kondisi medis  khusus

# Daftar fitur dan pemetaan konsep
## Daftar fitur
### tampilkanPilihan()
    untuk menampilkan pilihan pada program ini
### hitungGizi(pengguna data[], n)
    untuk menghitung input dari pengguna dan akan disimpan pada array struct
### tambahData(pengguna data[], *n)
     untuk menambah data pengguna yang akan disimpan ke array struct pengguna dengan n sebagai parameter pointer karena akan mengubah nilai n sehingga butuh alamat dari n hingga memakai pointer n
### tampilkanData(pengguna data[], n)
     untuk menampilkan data yang sudah ada/data yang sudah diisi oleh pengguna
### urutkanData(data[], n)
    untuk mengurutkan data yang sudah ada tergantung kondisional yang akan dipilih dalam lingkup IMT (rendah-tinggi/tinggi-rendah)
### cariNama(data[], n)
     untuk mencari nama yang ada di data dengan menggunakan algoritma binary search/sequential search
### rekap(data[], n)
    untuk merekap data yang sudah ada seperti total kalori dari seluruh pengguna,rata rata kalori,berapa pengguna yang termasuk dalam kategori kurus,normal,overweight,dan obesitas.

#Array of struct
##Pengguna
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

#Sorting
```text
selection sort
Kriteria: IMT, dua arah (terendah ke tertinggi atau sebaliknya).
```
#Searching
```text
Menggunakan binery search dengan membandingkan setiap char pada string yang dicari dengan seluruh string pada nama yang disimpan pada struct pengguna data(MAX)
```

**Lingkungan pengujian**
- Sistem operasi: Windows [versi 10 pro]
- Compiler: gcc.exe (MinGW.org GCC-6.3.0-1) 6.3.0
- Terminal: PowerShell
- Editor: Visual Studio Code

**Kompilasi** (C:\Users\USER\Desktop\New folder (2)\src)
```
gcc -Wall -Wextra src/main.c -o main
```

**Menjalankan**
- Windows (PowerShell): `.\main`

**Contoh penggunaan**
1. Program langsung menampilkan menu. Data contoh (5 penghuni) sudah dimuat.
2. Ketik `2` lalu Enter untuk menampilkan semua data.
3. Ketik `3`, pilih `1` untuk mengurutkan IMT dari terendah ke tertinggi.
4. Ketik `4`, masukkan nama (misalnya `Sen`) untuk mencari data.
5. Ketik `5` untuk melihat rekap.
6. Ketik `0` untuk keluar.

## Dokumen
- [Usulan masalah](docs/usulan-masalah.md)
- [Rancangan](docs/rancangan.md)
- [Laporan](docs/laporan.md)
- [Pengujian](docs/pengujian.md)
- [Catatan proses](docs/catatan-proses.md)
- [Penggunaan AI](docs/penggunaan-ai.md)

## Video Presentasi
https://drive.google.com/drive/folders/1GX-3zeUU_pDacj7O_0vhyqyfQcVvhMjb?usp=sharing

## Keterbatasan
- Data hilang saat program ditutup (tidak ada penyimpanan file).
- Pencarian nama membedakan huruf besar dan kecil dan harus sama persis.
- Kapasitas maksimal 30 data.
- Rumus bersifat estimasi umum.

## Sumber
- Rumus BMR: ](https://hellosehat.com/nutrisi/cara-menghitung-bmr/)
- Faktor aktivitas: https://www.alodokter.com/berapa-kalori-yang-harus-dibakar-setiap-hari-ini-penjelasannya
- Kategori IMT: (https://www.alodokter.com/cara-menghitung-imt-dan-perannya-dalam-status-gizi)
- Batas gula 10% kalori: https://www.alodokter.com/ini-anjuran-konsumsi-gula-garam-dan-lemak-per-hari
- Protein 0,8 g/kg dan air 35 ml/kg: https://www.siloamhospitals.com/informasi-siloam/artikel/kebutuhan-protein-harian
- kebutuhan air : https://www.halodoc.com/artikel/rumus-kebutuhan-cairan-dewasa-hitung-mudah-dan-praktis
