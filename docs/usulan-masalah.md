# 1.	USULAN MASALAH
## A.	Analisis Masalah
Terdapat orang terkhususnya anak kost memenuhi kebutuhan gizi belum sesuai bagi tubuhnya,hal ini dikarenakan mereka tidak mengetahui detail kebutuhan gizi mereka seperti kebutuhan protein,kalori,batas gula harian,zat besi,dan air minum yang dimana juga setiap orang memiliki kebutuhan gizi yang berbeda beda. Perbedaan ini terjadi karena beberapa faktor seperti usia,jenis kelamin,berat badan,tinggi badan, dan juga aktivitas mereka.Untuk mengetahui detail mengenai kebutuhan gizinya,mereka diharuskan menghitung satu satu secara manual akan merepotkan.
## B.	Calon Pengguna
Calon pengguna program ini adalah anak kost (dewasa muda,rentang umur 18-25,tanpa kondisi medis khusus).
## C.	Bukti Empathize
Calon pengguna mengatakan jika dia hanya membatasi gula harian secara tebak-tebakan saja atau tidak mengetahui lebih detailnya tentang batas konsumis gula harian calon pengguna. Calon pengguna juga mengakui tidak mengetahui mengenai kebutuhan gizi harian mereka
## D.	Solusi
Program berbasis terminal based menggunakan Bahasa C yang berfungsi untuk menghitung kebutuhan air,protein,kalori, dan batas konsumi gula harian pengguna
## E.	Batasan
Hanya estimasi bagi dewasa saja (bukan menggantikan ahli gizi),tidak menangani pengguna dengan kondisi medis khusus dan juga ibu hami/menyususi.
## F.	Rencana data, sorting, dan searching
•	Data
menggunakan array of struck karena akan menyimpan berbagai tipe data untuk nama,umur,IMT,Tingkat aktivitas,jenis kelamin,BB,TB,protein,air,gula,dan kalori,kapasitasnya minimal menampung 20 data dengan 5 data anonim untuk demonstrasi.
•	Sorting
Mengurutkan data pengguna berdasarkan IMT (selection short dari IMT terendah – teringgi) karena selain terurut nanti juga secara tidak langsung akan terkelompokan data data pengguna berdasrakan IMT ini.
•	Searhing
Mencari pengguna berdasarkan nama menggunakan algoritma sequential search karena datanya tidak terurut berdasarkan alfabet dan juga cakupan datanya terbilang masih kecil.




