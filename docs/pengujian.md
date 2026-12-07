#Analisi Masalah
```text
anak kost memenuhi kebutuhan gizi belum sesuai bagi tubuhnya,hal ini dikarenakan mereka tidak mengetahui detail kebutuhan gizi mereka seperti kebutuhan protein,kalori,batas gula harian,zat besi,dan air minum yang dimana juga setiap orang memiliki kebutuhan gizi yang berbeda beda
```
#Bukti emphitize
```text
Calon pengguna mengatakan jika dia hanya membatasi gula harian secara tebak-tebakan saja atau tidak mengetahui lebih detailnya tentang batas konsumis gula harian calon pengguna. Calon pengguna juga mengakui tidak mengetahui mengenai kebutuhan gizi harian mereka
```
#Solusi dan Batasan
```text
-Solusi
Program berbasis terminal based menggunakan Bahasa C yang berfungsi untuk menghitung kebutuhan air,protein,kalori, dan batas konsumi gula harian pengguna
-Batasan
Hanya estimasi bagi dewasa saja (bukan menggantikan ahli gizi),tidak menangani pengguna dengan kondisi medis khusus dan juga ibu hami/menyususi.
```
#Algoritma
```text
menggunakan pseudocode yang ada di rancangan
```
#Rancangan data
```text
Struktur data. Data disimpan dalam array of struct pengguna data[MAX] dengan MAX = 30. Satu elemen array mewakili satu penghuni kost. Variabel n mencatat jumlah data yang sudah terisi. Array dipilih karena jumlah data kecil dan dibutuhkan akses cepat per posisi (untuk sorting dan searching). Kapasitas 30 memenuhi syarat minimal 20 data.

Atribut struct pengguna:

Atribut	Tipe	Keterangan	Rentang valid
nama	char[50]	nama penghuni	tidak kosong
umur	int	umur (tahun)	18-60
jenisKelamin	char[2]	"L" atau "P"	L / P
beratBadan	float	kg	38-150
tinggiBadan	float	cm	120-260
aktifitas	int	tingkat aktivitas	0-4
IMT	float	hasil hitung	(dihitung program)
status	int	0 underweight, 1 normal, 2 overweight, 3 obesitas	(dihitung program)
kalori	float	kkal/hari	(dihitung program)
protein	float	gram/hari	(dihitung program)
air	float	ml/hari	(dihitung program)
gula	float	gram/hari (batas maks.)	(dihitung program)
```

#pembagian fungsi
Fungsi	Tanggung jawab
`tampilkanPilihan`	menampilkan menu dan mengembalikan pilihan pengguna (int)
`tambahData`	input data satu penghuni, validasi tiap input, cek kapasitas penuh, lalu memanggil hitungGizi
`hitungGizi`	menghitung IMT, status, kalori (BMR × faktor aktivitas), protein, air, dan batas gula untuk satu penghuni
`tampilkanData`	menampilkan semua data dalam bentuk tabel (cek data kosong)
`urutkanData`	mengurutkan data berdasarkan IMT (dua arah) dengan selection sort
`cariNama`	mencari penghuni berdasarkan nama dengan linear search
`rekap`	ringkasan seluruh data: rata-rata kalori, kalori tertinggi dan terendah, jumlah per kategori status

#Sorting
```text
selection sort

Kriteria: IMT, dua arah (terendah ke tertinggi atau sebaliknya).

Manfaat bagi pengguna: IMT tertinggi ke terendah membantu melihat siapa yang paling perlu perhatian lebih dulu, dan terendah ke tertinggi untuk melihat yang kekurangan berat badan.

Cara kerja loopnya:
Loop luar (i) menentukan posisi yang sedang diisi.
Loop dalam (j) mencari data dengan IMT terkecil (atau terbesar) dari posisi i+1 sampai akhir, dan mencatat posisinya di idx.
Kalau idx berbeda dari i, kedua data ditukar (satu struct utuh lewat variabel temp).
Ulangi sampai posisi terakhir.
Alasan memilih selection sort:
Sederhana, mudah dijelaskan dan ditelusuri langkah demi langkah.
Jumlah penukarannya sedikit (maksimal satu per putaran luar), cocok untuk struct yang cukup besar.
Dengan data maksimal 30, kecepatannya tidak jadi masalah. Kompleksitasnya O(n²), tetapi n ≤ 30.
Keterbatasan: tidak efisien untuk data sangat besar, dan data yang IMT-nya sama bisa berubah urutan relatifnya (tidak stabil).
```
#Searching
```text
Menggunakan binery search dengan membandingkan setiap char pada string yang dicari dengan seluruh string pada nama yang disimpan pada struct pengguna data(MAX)
```
| No. | Skenario / input | Hasil diharapkan | Hasil aktual | Status | Catatan |
| :--- | :--- | :--- | :--- | :--- | :--- |
| 1 | | Alur normal dengan masukan valid.  | Data bisa ditambahkan | Berhasil ditambahkan |  Berhasil | |
| 2 | | Kondisi belum ada data pada menu tampilkan  | keluaran belum ada data | tidak ada keluaran |  Berhasil | |
| 3 | | Pencarian dengan data tidak ditemukan.  | mengeluarkan keluaran data tidak ditemukan | output mengeluarkan bahwa data tidak ditemukan |  Berhasil | |
| 4 | | Pencarian dengan data ditemukan.  | Data ditemukan pada indeks berapa | mengeluarkan keluaran ditemukan di indeks berapa dan juga keterengan struct namanya |  Berhasil | |
| 5 | | Pengurutan dari urutan awal yang belum teratur.   | terurut | data berhasil terurut sesuai pilihan dari tinggi ke rendah/rendah ke tinggi |  Berhasil | |
| 6 | | Input umur diluar batas.  | input tidak diterima dan input kembali | mengeluarkan keluaran "UMUR DILUAR BATASAN" dan disuruh input ulang |  Berhasil | |