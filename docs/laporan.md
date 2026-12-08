#1. Analisis Masalah

Banyak orang, khususnya anak kost, memenuhi kebutuhan gizi yang belum sesuai bagi tubuhnya. Hal ini dikarenakan mereka tidak mengetahui detail kebutuhan gizi mereka, seperti kebutuhan protein, kalori, batas gula harian, zat besi, dan air minum, yang juga berbeda pada setiap orang. Perbedaan ini terjadi karena beberapa faktor seperti usia, jenis kelamin, berat badan, tinggi badan, dan aktivitas mereka. Untuk mengetahui detail kebutuhan gizinya, mereka harus menghitung satu per satu secara manual, yang merepotkan.
  Calon pengguna program ini adalah anak kost (dewasa muda, rentang umur 18-25, tanpa kondisi medis khusus).
  Calon pengguna mengatakan jika dia hanya membatasi gula harian secara tebak-tebakan saja atau tidak mengetahui lebih detailnya tentang batas konsumis gula harian calon pengguna. Calon pengguna juga mengakui tidak mengetahui mengenai kebutuhan gizi harian mereka
  Program berbasis terminal menggunakan bahasa C yang berfungsi untuk menghitung kebutuhan air, protein, kalori, dan batas konsumsi gula harian pengguna.
  Hanya estimasi bagi orang dewasa (bukan menggantikan ahli gizi), tidak menangani pengguna dengan kondisi medis khusus, dan tidak menangani ibu hamil/menyusui.
  - **Data:** menggunakan array of struct karena akan menyimpan berbagai tipe data untuk nama, umur, IMT, tingkat aktivitas, jenis kelamin, BB, TB, protein, air, gula, dan kalori. Kapasitasnya minimal menampung 20 data, dengan 5 data anonim untuk demonstrasi.
  - **Sorting:** mengurutkan data pengguna berdasarkan IMT (selection sort dari IMT terendah ke tertinggi dan tertinggi ke terendah), karena selain terurut, data pengguna juga secara tidak langsung terkelompokkan berdasarkan IMT.
  - **Searching:** mencari pengguna berdasarkan nama menggunakan algoritma sequential search, karena datanya tidak terurut berdasarkan alfabet dan cakupan datanya masih kecil.
#2.Bukti Empathize

Fahmi : "Kamu di kost lebih sering masak sendiri apa beli?"

Calon Pengguna : "Lebih sering masak di kost sih"

Fahmi : "kamu tau ga kebutuhan gizi harianmu berapa?"

Caolon pengguna : "Enggak tahu"

#3. Solusi dan Batasan
Solusinya adalah program kalkulator kebutuhan gizi harian dengan batasan hanya untuk umur 18-60 tahun dan tidak menerima dengan orang yang memiliki kondisi medis khusus

#4. Algoritma
Pertama akan menampilkan fungsi dari `tampilkan pilihan` yang akan menampilkan 6 pilhan yaitu tambah data,tampilkan data,urutkan data,cari nama,rekap,dan menu keluar.
Lalu data yang masuk(Baik yang diinialisasi di fungsi main atau yang menggunakan menu tambah data) akan dihitung oleh fungsi `hitungGizi` yang isinya rumus perhitungan dari kebutuhan kalori,protein,air,batas gula individu perhari dan juga menghitung IMT.

## 5. Rancangan Data
Data disimpan dalam array of struct `struct pengguna data[MAX]` dengan `MAX = 30` (memenuhi syarat minimal 20 data). Satu elemen array mewakili satu penghuni kost, dan variabel `n` mencatat jumlah data yang sudah terisi. Array dipilih karena jumlah data kecil dan tetap, serta setiap data diakses lewat posisinya, yang dibutuhkan untuk sorting dan searching.
Atribut `struct pengguna` terbagi dua: atribut yang diinput pengguna dan atribut hasil hitung yang diisi otomatis oleh `hitungGizi`.
| Atribut | Tipe | Keterangan | Rentang valid |
|---|---|---|---|
| `nama` | `char[50]` | nama penghuni |        |
| `umur` | `int` | umur (tahun) | 18-60 |
| `jenisKelamin` | `char[2]` | "L" atau "P" | L / P |
| `beratBadan` | `float` | kg | 38-150 |
| `tinggiBadan` | `float` | cm | 120-260 |
| `aktifitas` | `int` | tingkat aktivitas | 0-4 |
| `IMT` | `float` | hasil hitung | dihitung program |
| `status` | `int` | 0 underweight, 1 normal, 2 overweight, 3 obesitas | dihitung program |
| `kalori` | `float` | kkal/hari | dihitung program |
| `protein` | `float` | gram/hari | dihitung program |
| `air` | `float` | ml/hari | dihitung program |
| `gula` | `float` | gram/hari (batas maksimal) | dihitung program |
Berat dan tinggi badan bertipe `float` karena dapat berupa bilangan desimal dan dipakai dalam pembagian (IMT). Input di luar rentang ditolak dan diminta ulang, dan penambahan data ditolak saat kapasitas penuh.
Lima data contoh (fiktif) dimuat di `main` saat program dimulai, sengaja dibuat bervariasi (jenis kelamin, aktivitas, dan status IMT) dan tidak terurut agar demonstrasi sorting dan rekap terlihat jelas:

## 6. Pembagian Fungsi
Program dibagi menjadi tujuh fungsi di luar `main`, masing-masing dengan satu tanggung jawab.
| Fungsi | Tanggung jawab |
|---|---|
| `tampilkanPilihan` | menampilkan menu dan mengembalikan pilihan pengguna (`int`) |
| `tambahData` | menerima input satu penghuni, memvalidasi tiap input, mengecek kapasitas penuh, lalu memanggil `hitungGizi` |
| `hitungGizi` | menghitung IMT, status, kalori (BMR × faktor aktivitas), protein, air, dan batas gula untuk satu penghuni |
| `tampilkanData` | menampilkan seluruh data dalam bentuk tabel dan menangani kondisi data kosong |
| `urutkanData` | mengurutkan data berdasarkan IMT (dua arah) dengan selection sort |
| `cariNama` | mencari penghuni berdasarkan nama dengan linear search |
| `rekap` | menghitung ringkasan: rata-rata kalori, kalori tertinggi dan terendah, jumlah per kategori status |

Fungsi `main` hanya menyimpan array data, memuat lima data contoh, lalu mengulang menu sampai pengguna memilih keluar. Pembagian ini membuat setiap fungsi dapat diuji sendiri, dan rumus gizi cukup ditulis sekali di `hitungGizi` karena dipakai ulang oleh `main` (data contoh) dan `tambahData` (data baru).

## 7. Pemilihan Algoritma Sorting dan Searching
### Sorting: selection sort
Data diurutkan berdasarkan IMT, dengan dua pilihan arah (terendah ke tertinggi atau sebaliknya). Pengurutan ini berguna untuk melihat penghuni mana yang paling perlu perhatian (IMT tertinggi atau terendah) tanpa menelusuri tabel satu per satu.
Cara kerja: tiap putaran luar (`i`) menentukan satu posisi. Putaran dalam (`j`) mencari data dengan IMT terkecil (atau terbesar) dari posisi `i+1` sampai akhir dan menyimpan posisinya di `idx`. Jika `idx` berbeda dari `i`, kedua data ditukar (satu struct utuh lewat variabel `temp`). Proses diulang sampai seluruh posisi terisi.
Alasan memilih selection sort:
- Sederhana dan mudah ditelusuri langkah demi langkah.
- Jumlah penukarannya sedikit (paling banyak satu per putaran luar), cocok untuk struct yang berukuran cukup besar.
Keterbatasan: tidak efisien untuk data yang sangat besar dan tidak stabil (data ber-IMT sama dapat berubah urutan relatifnya).

### Searching: linear search
Pencarian dilakukan berdasarkan nama penghuni. Fungsi ini berguna untuk melihat kebutuhan gizi satu orang tanpa menelusuri seluruh tabel.
Cara kerja: nama yang dicari dibandingkan dengan nama setiap penghuni dari data pertama sampai terakhir menggunakan `strcmp`. Jika cocok, data ditampilkan dan penanda `found` bertambah. Jika sampai akhir `found` masih 0, program menampilkan pesan "data tidak ditemukan".
Alasan memilih linear search:
- Tidak membutuhkan data terurut. Urutan data saat ini mengikuti urutan input atau urutan IMT, bukan nama.
- Pada data sekecil ini (paling banyak 30), kompleksitas O(n) tidak terasa lebih lambat daripada binary search.
- Binary search baru bisa dipakai jika data diurutkan dulu berdasarkan nama. Itu menambah satu langkah dan mengubah urutan data pengguna tanpa diminta.
Keterbatasan: pencarian membedakan huruf besar dan kecil, nama harus sama persis, dan jika ada dua penghuni bernama sama, keduanya ditampilkan.

## 8. Batasan
- Hasil perhitungan hanya estimasi umum untuk orang dewasa sehat dan tidak menggantikan ahli gizi.
- Tidak menangani ibu hamil/menyusui, anak-anak, atau pengguna dengan kondisi medis tertentu.
- Rentang input dibatasi: umur 18-60, berat 38-150 kg, tinggi 120-260 cm.
- Hanya menghitung kalori, protein, air, dan batas gula. Vitamin dan mineral tidak dihitung.
- Data tidak disimpan ke file sehingga hilang saat program ditutup.
- Kapasitas maksimal 30 data.
- Pencarian nama membedakan huruf besar dan kecil dan harus sama persis.
