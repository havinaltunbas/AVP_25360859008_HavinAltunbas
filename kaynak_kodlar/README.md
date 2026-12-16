# Isıl Deney Simülasyonu

Havin Altunbaş
25360859008
Şube1


Proje Amacı

Bu projenin amacı, sekiz farklı malzemenin çeşitli özelliklerini kullanarak dokuz farklı ısıl deneyin bilgisayar ortamında simüle edilmesidir. Program, kullanıcıdan alı
nan değerlerle hesaplamalar yaparak malzemelerin sonuçlarını karşılaştırır.

Kullanılan Malzemeler

- Alüminyum
- Bakır
- Demir
- Gümüş
- Altın
- Kurşun
- Titanyum
- Cam

Malzemelerin özgül ısı, özkütle, uzama katsayısı ve ısı iletkenliği değerleri diziler içerisinde saklanmaktadır.

 Deneyler

| Deney No | Deney Adı |
| 1 | Isı Miktarı Deneyi |
| 2 | Sıcaklık Değişimi Deneyi |
| 3 | Kütle Ölçüm Deneyi |
| 4 | Isı Sığası Deneyi |
| 5 | Boyca Uzama Deneyi |
| 6 | Hacimce Genleşme Deneyi |
| 7 | Isı İletimi Deneyi |
| 8 | Isıtıcı Süresi Deneyi |
| 9 | Isıl Denge Deneyi |

Programın Çalışma Mantığı

1. Kullanıcıdan mühendis adı, soyadı ve sicil numarası alınır.
2. Deney menüsü ekrana yazdırılır.
3. Kullanıcının seçtiği deney için gerekli değerler alınır.
4. Girilen değerler kontrol edilir.
5. İlgili deney fonksiyonu çağrılır.
6. Sekiz malzeme için hesaplamalar yapılır.
7. En büyük ve en küçük sonuçlar belirlenir.
8. Deney sonuçları ekrana yazdırılır.
9. Kullanıcı tekrar deney menüsüne yönlendirilir.
10. Kullanıcı 0 seçeneğini girdiğinde oturum özeti yazdırılır ve program sonlandırılır.

 Kullanılan Programlama Teknikleri

- Fonksiyonlar
- Diziler
- Pointer kullanımı
- Pointer aritmetiği
- Dinamik bellek yönetimi (malloc ve free)
- Ternary operatörü
- Switch-case yapısı
- For ve do-while döngüleri
- If-else koşul yapıları
- Girdi doğrulama

Temel Fonksiyonlar

| Fonksiyon | Görevi |

| main() | Programın genel akışını yönetir. |
| menu() | Deney menüsünü ekrana yazdırır. |
| tutanak() | Mühendis ve deney bilgilerini yazdırır. |
| enBuyukEnKucuk() | En büyük ve en küçük sonuçları belirler. |
| sonucYazdir() | Karşılaştırma sonuçlarını yazdırır. |
| isiMiktari() | Isı miktarını hesaplar. |
| sicaklikDegisimi() | Sıcaklık değişimini hesaplar. |
| kutleOlcumu() | Malzemelerin kütlesini hesaplar. |
| isiSigasi() | Isı sığasını hesaplar. |
| boycaUzama() | Boy değişimini hesaplar. |
| hacimceGenlesme() | Hacim değişimini hesaplar. |
| isiIletimi() | Isı iletim hızını hesaplar. |
| isiticiSuresi() | Isınma süresini hesaplar. |
| isilDenge() | Denge sıcaklığını hesaplar. |


 Sonuç

Bu proje ile fiziksel hesaplamaların C programlama dili kullanılarak gerçekleştirilmesi, fonksiyonların kullanımı, pointer aritmetiği ve dinamik bellek yönetiminin yapılması
amaçlanmıştır.
