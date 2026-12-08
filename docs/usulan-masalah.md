# Usulan Masalah

**Nama / Kelas:** [isi nama lengkap dan kelas]

## A. Analisis Masalah

Banyak orang, khususnya anak kost, memenuhi kebutuhan gizi yang belum sesuai bagi tubuhnya. Hal ini dikarenakan mereka tidak mengetahui detail kebutuhan gizi mereka, seperti kebutuhan protein, kalori, batas gula harian, zat besi, dan air minum, yang juga berbeda pada setiap orang. Perbedaan ini terjadi karena beberapa faktor seperti usia, jenis kelamin, berat badan, tinggi badan, dan aktivitas mereka. Untuk mengetahui detail kebutuhan gizinya, mereka harus menghitung satu per satu secara manual, yang merepotkan.

## B. Calon Pengguna

Calon pengguna program ini adalah anak kost (dewasa muda, rentang umur 18-25, tanpa kondisi medis khusus).

## C. Bukti Empathize

Calon pengguna mengatakan jika dia hanya membatasi gula harian secara tebak-tebakan saja atau tidak mengetahui lebih detailnya tentang batas konsumis gula harian calon pengguna. Calon pengguna juga mengakui tidak mengetahui mengenai kebutuhan gizi harian mereka

## D. Solusi

Program berbasis terminal menggunakan bahasa C yang berfungsi untuk menghitung kebutuhan air, protein, kalori, dan batas konsumsi gula harian pengguna.

## E. Batasan

Hanya estimasi bagi orang dewasa (bukan menggantikan ahli gizi), tidak menangani pengguna dengan kondisi medis khusus, dan tidak menangani ibu hamil/menyusui.

## F. Rencana Data, Sorting, dan Searching

- **Data:** menggunakan array of struct karena akan menyimpan berbagai tipe data untuk nama, umur, IMT, tingkat aktivitas, jenis kelamin, BB, TB, protein, air, gula, dan kalori. Kapasitasnya minimal menampung 20 data, dengan 5 data anonim untuk demonstrasi.
- **Sorting:** mengurutkan data pengguna berdasarkan IMT (selection sort dari IMT terendah ke tertinggi dan tertinggi ke terendah), karena selain terurut, data pengguna juga secara tidak langsung terkelompokkan berdasarkan IMT.
- **Searching:** mencari pengguna berdasarkan nama menggunakan algoritma sequential search, karena datanya tidak terurut berdasarkan alfabet dan cakupan datanya masih kecil.