# 26360859009_26360859010

## Isıl Deney Simülasyonu
**Bursa Teknik Üniversitesi — Bilgisayar Mühendisliği**

**Algoritma ve Programlama Proje Ödevi**

## Öğrencilerin Bilgileri:
- Ad Soyad: Yavuz Selim Uluçay &ensp; Öğrenci Numarası: 26360859009                                 
- Ad Soyad: Kerem Karabulut     &ensp; Öğrenci Numarası: 26360859010

## Proje Konusu
**Isıl Deney Simülasyonu | Grup Çalışması**


Bu proje bir malzeme mühendisinin 8 farklı malzeme (Alüminyum, Bakır, Demir, Gümüş, Altın, Kurşun, Titanyum, Cam) üzerinde 9 adet deney yapılmasını simüle eden, C dili ile yazılan konsol tabanlı bir programdır.
## Simülasyondaki Deneyler
1. Isı Miktarı Deneyi 

2. Sıcaklık Değişimi Deneyi 

3. Kütle Ölçüm Deneyi 

4. Isı Sığası Deneyi 

5. Boyca Uzama Deneyi 

6. Hacimce Genleşme Deneyi 

7. Isı İletimi Deneyi 

8. Isıtıcı Süresi Deneyi 

9. Isıl Denge (Kalorimetre) Deneyi 


## Teknik Detaylar
- Yalnızca `<stdio.h>` ve `<stdlib.h>` kullanılmıştır.
- Struct yapısı yasak olduğundan diziler paralel dizi olarak tutulur.
- Dizilere pointer aritmetiği ile (*(dizi + i)) erişilmiştir.
- Deneyler sonuç dizisine bellek ayırmak için malloc fonksiyonu kullanılır NULL kontrolü yapılır, kullanılan belleği temizlemek için free fonksiyonu kullanılmıştır.
- Negatif olamayacak girdiler için ternary(?:) operatörü ile mutlak değeri alınmıştır.
- Her deney sonunda en yüksek/en düşük malzeme ve fiziksel yorum yazdırılır.
- 0 seçeneği girilince çıkışta oturum boyunca yapılan deney sayılarını gösterir.


## Derleme ve Çalıştırma

`git clone https://github.com/yselim07/26360859009_26360859010.git`

`cd 26360859009_26360859010`

`gcc src/26360859009_26360859010_proje.c -o simulasyon`

`./simulasyon` göt yavuz
