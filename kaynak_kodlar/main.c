#include <stdio.h>
#include <stdlib.h>

#define malzeme_sayisi 8
#define SU_OZGUL_ISISI 4186.0
/* main fonksiyonunun üstünde kalan tüm kodlari sadelestirmek icin kendi kutuphanemi olusturup içine atmaya calıstım fakat yapamadım*/

/* yapi
 fonksiyon adlarini okutma
 main
 sabit deðerler ve malzeme listesi
 deneyler için degiskenken tanimlamalari
 deneycinin bilgileri alma
 deney seçme
 seçilen deney için gerekli degerleri alma
 mainin bitimi
 fonksiyon tanimlamalari
 menü yazma
 tutanak yazma
 büyük küçük bulma
 sonucu yazdirma
 1.deney
 2.deney
 3.deney
 4.deney
 5.deney
 6.deney
 7.deney
 8.deney
 9.deney */


/* fonksiyon adlarini okutma */
void menu(void);
void tutanak(const char *, const char *, int);
void enBuyukEnKucuk(const double *, int *, int *);
void sonucYazdir(const char **, const double *, const char *);
void isiMiktari(const char **, const double *, const double *, const double *);
void sicaklikDegisimi(const char **, const double *, const double *, const double *);
void kutleOlcumu(const char **, const double *, const double *);
void isiSigasi(const char **, const double *, const double *, const double *);
void boycaUzama(const char **, const double *, const double *, const double *);
void hacimceGenlesme(const char **, const double *, const double *, const double *);
void isiIletimi(const char **, const double *, const double *, const double *, const double *, const double *);
void isiticiSuresi(const char **, const double *, const double *, const double *, const double *);
void isilDenge(const char **, const double *, const double *, const double *, const double *, const double *);
/* main*/
int main(void)
{
    /*sabit degerler ve malzeme listesi */
    const char *malzemeler[malzeme_sayisi] = {"Aluminyum", "Bakir", "Demir", "Gumus","Altin", "Kursun", "Titanyum", "Cam"};

    double ozgulIsi[malzeme_sayisi] = {900, 385, 450, 235, 129, 128, 523, 840};

    double ozkutle[malzeme_sayisi] = {2700, 8960, 7870, 10490,19300, 11340, 4510, 2500};

    double uzamaKatsayisi[malzeme_sayisi] = {0.000023, 0.000017, 0.000012, 0.000019,0.000014, 0.000029, 0.0000086, 0.000009};

    double isiIletkenligi[malzeme_sayisi] = {237, 401, 80, 429, 318, 35, 22, 1.0};

/* deneyler için degisken tanimlamari*/
    char ad[100];
    char sicil[30];
    int secim;
    int deneySayisi = 0;
    double kutle, sicaklikFarki, isi, hacim;
    double ilkBoy, ilkHacim;
    double alan, kalinlik;
    double sicakTaraf, sogukTaraf;
    double guc;
    double malzemeKutlesi, malzemeSicakligi;
    double suKutlesi, suSicakligi;
   /*bilgileri alma*/
    printf("********DENEY********\n");
    printf("Muhendisin adi soyadi: ");
    if (scanf(" %99[^\n]", ad) != 1)/*boyuta uygunluk kontrol */
        return 0;
    printf("Sicil numarasi: ");
    if (scanf("%29s", sicil) != 1)
        return 0;
         /*deney secme*/
    do
    {

        menu();
        printf("Deney rakami seciminiz: ");
         if (scanf("%d", &secim) != 1){
            printf("Hatali giris!\n");
              break;
    }

/* seçilen deney için gerekli degerleri alma*/
        switch (secim)
        {
            /*unutma her deneyde ternary kontrolu ,birim,tutanak ve artirma*/
        case 1:
                printf("Kutle (kg): ");
                if (scanf("%lf", &kutle) != 1)/* != 1 kismiile kütlenin alýnmasi kontrol edilirmis from ai*/
                    break;
                 kutle = (kutle < 0) ? -kutle : kutle;/* kütle negatif olamaz*/
                printf("Sicaklik farki (C): ");
                if (scanf("%lf", &sicaklikFarki) != 1)
                    break;
                tutanak(ad, sicil, 1);
                isiMiktari(malzemeler, ozgulIsi,&kutle, &sicaklikFarki);
                deneySayisi++;
                break;
       case 2:
                printf("Verilen isi (J): ");
                if (scanf("%lf", &isi) != 1)
                    break;
                do
                {
                    printf("Kutle (kg): ");
                    if (scanf("%lf", &kutle) != 1)
                    {
                        kutle = 0;/* 2. deneyde kütle 0 olmaz*/
                        break;
                    }
                    kutle = (kutle < 0) ? -kutle : kutle;
                    if (kutle == 0)
                        printf("Kutle sifir olamaz!\n");
                } while (kutle == 0);
                if (kutle == 0)
                    break;
                tutanak(ad, sicil, 2);
                sicaklikDegisimi(malzemeler, ozgulIsi,&isi, &kutle);
                deneySayisi++;
                break;
     case 3:
                printf("Hacim (m^3): ");
                if (scanf("%lf", &hacim) != 1)
                    break;
                hacim = (hacim < 0) ? -hacim : hacim;
                tutanak(ad, sicil, 3);
                kutleOlcumu(malzemeler, ozkutle, &hacim);
                deneySayisi++;
                break;
          case 4:
                printf("Hacim (m^3): ");
                if (scanf("%lf", &hacim) != 1)
                    break;
                hacim = (hacim < 0) ? -hacim : hacim;
                tutanak(ad, sicil, 4);
                isiSigasi(malzemeler, ozkutle,ozgulIsi, &hacim);
                deneySayisi++;
                break;
         case 5:
                printf("Ilk boy (m): ");
                if (scanf("%lf", &ilkBoy) != 1)
                    break;
                ilkBoy = (ilkBoy < 0) ? -ilkBoy : ilkBoy;
                printf("Sicaklik farki (C): ");
                if (scanf("%lf", &sicaklikFarki) != 1)
                    break;
                tutanak(ad, sicil, 5);
                boycaUzama(malzemeler, uzamaKatsayisi,&ilkBoy, &sicaklikFarki);
                deneySayisi++;
                break;
            case 6:
                printf("Ilk hacim (m^3): ");
                if (scanf("%lf", &ilkHacim) != 1)
                    break;
                ilkHacim = (ilkHacim < 0)? -ilkHacim : ilkHacim;
                printf("Sicaklik farki (C): ");
                if (scanf("%lf", &sicaklikFarki) != 1)
                    break;
                tutanak(ad, sicil, 6);
                hacimceGenlesme(malzemeler, uzamaKatsayisi,&ilkHacim, &sicaklikFarki);
                deneySayisi++;
                break;
            case 7:
                printf("Alan (m^2): ");
                if (scanf("%lf", &alan) != 1)
                    break;
                alan = (alan < 0) ? -alan : alan;
                do
                {
                    printf("Kalinlik (m): ");
                    if (scanf("%lf", &kalinlik) != 1)
                    {
                        kalinlik = 0;
                        break;
                    }
                    kalinlik = (kalinlik < 0)
                               ? -kalinlik : kalinlik;
                    if (kalinlik == 0)
                        printf("Kalinlik sifir olamaz!\n");
                } while (kalinlik == 0);
                if (kalinlik == 0)
                    break;
                printf("Sicak taraf (C): ");
                if (scanf("%lf", &sicakTaraf) != 1)
                    break;
                printf("Soguk taraf (C): ");
                if (scanf("%lf", &sogukTaraf) != 1)
                    break;
                tutanak(ad, sicil, 7);
                isiIletimi(malzemeler, isiIletkenligi,&alan,&kalinlik,&sicakTaraf,&sogukTaraf);
                deneySayisi++;
                break;
            case 8:
                printf("Kutle (kg): ");
                if (scanf("%lf", &kutle) != 1)
                    break;
                kutle = (kutle < 0) ? -kutle : kutle;
                do
                {
                    printf("Sicaklik artisi (C): ");
                    if (scanf("%lf", &sicaklikFarki) != 1)
                    {
                        sicaklikFarki = -1;
                        break;
                    }
                    if (sicaklikFarki < 0)
                        printf("Isitici sogutma yapamaz!\n");
                } while (sicaklikFarki < 0);
                if (sicaklikFarki < 0)
                    break;
                do
                {
                    printf("Guc (W): ");
                    if (scanf("%lf", &guc) != 1)
                    {
                        guc = 0;
                        break;
                    }
                    guc = (guc < 0) ? -guc : guc;
                    if (guc == 0)
                        printf("Guc sifir olamaz!\n");
                } while (guc == 0);
                if (guc == 0)
                    break;
                tutanak(ad, sicil, 8);
                isiticiSuresi(malzemeler, ozgulIsi,&kutle, &sicaklikFarki, &guc);
                deneySayisi++;
                break;
            case 9:
                do
                {
                    printf("Malzeme kutlesi (kg): ");
                    if (scanf("%lf", &malzemeKutlesi) != 1)
                    {
                        malzemeKutlesi = 0;
                        suKutlesi = 0;
                        break;
                    }
                    malzemeKutlesi = (malzemeKutlesi < 0)? -malzemeKutlesi : malzemeKutlesi;
                    printf("Su kutlesi (kg): ");
                    if (scanf("%lf", &suKutlesi) != 1)
                    {
                        malzemeKutlesi = 0;
                        suKutlesi = 0;
                        break;
                    }
                    suKutlesi = (suKutlesi < 0)? -suKutlesi : suKutlesi;
                    if (malzemeKutlesi == 0 && suKutlesi == 0)
                        printf("Iki kutle de sifir olamaz!\n");
                } while (malzemeKutlesi == 0 && suKutlesi == 0);
                if (malzemeKutlesi == 0 && suKutlesi == 0)
                    break;
                printf("Malzeme sicakligi (C): ");
                if (scanf("%lf", &malzemeSicakligi) != 1)
                    break;
                printf("Su sicakligi (C): ");
                if (scanf("%lf", &suSicakligi) != 1)
                    break;
                tutanak(ad, sicil, 9);
                isilDenge(malzemeler, ozgulIsi,&malzemeKutlesi, &malzemeSicakligi,&suKutlesi, &suSicakligi);
                deneySayisi++;
                break;
            case 0:

                printf("\n*****OTURUM OZETI *****\n");
                printf("Muhendis: %s\n", ad);
                printf("Sicil No: %s\n", sicil);
                printf("Deney sayisi: %d\n", deneySayisi);
                printf("Program sonlandi\n");

                break;
            default:

                printf("Gecersiz secim!\n");
        }
    } while (secim != 0);
    /*mainin bitimi */

    return 0;
}
/* fonksiyon tanimlamari*/

/* menü yazma */

void menu(void)
{
    printf("\n******DENEY MENUSU******\n");
    printf("1. Isi Miktari Deneyi\n");
    printf("2. Sicaklik Degisimi Deneyi\n");
    printf("3. Kutle Olcum Deneyi\n");
    printf("4. Isi Sigasi Deneyi\n");
    printf("5. Boyca Uzama Deneyi\n");
    printf("6. Hacimce Genlesme Deneyi\n");
    printf("7. Isi Iletimi Deneyi\n");
    printf("8. Isitici Suresi Deneyi\n");
    printf("9. Isil Denge Deneyi\n");
    printf("0. Bitirme\n");
}


/* tutanak yazma */
void tutanak(const char *ad, const char *sicil, int deneyNo)
{
    printf("\n***** DENEY TUTANAGI*****\n");
    printf("Muhendis: %s\n", ad);
    printf("Sicil No: %s\n", sicil);
    printf("Deney No: %d\n", deneyNo);
}

/* büyük küçük bulma */

void enBuyukEnKucuk(const double *sonuclar,int *enBuyuk, int *enKucuk)
{
    int i;

    *enBuyuk = 0;
    *enKucuk = 0;
    for (i = 1; i < malzeme_sayisi; i++)
    {
        if (*(sonuclar + i) > *(sonuclar + *enBuyuk))
            *enBuyuk = i;

        if (*(sonuclar + i) < *(sonuclar + *enKucuk))
            *enKucuk = i;
    }
}
/* sonucu yazdirma */

void sonucYazdir(const char **malzemeler,const double *sonuclar,const char *birim)
{
    int enBuyuk, enKucuk;
    enBuyukEnKucuk(sonuclar, &enBuyuk, &enKucuk);
    printf("\nEn buyuk: %s - %.2f %s\n",
           *(malzemeler + enBuyuk),
           *(sonuclar + enBuyuk), birim);
    printf("En kucuk: %s - %.2f %s\n",
           *(malzemeler + enKucuk),
           *(sonuclar + enKucuk), birim);
}
/* 1.deney */
void isiMiktari(const char **malzemeler,const double *ozgulIsi,const double *kutle,const double *sicaklikFarki)
{
    int i;
    double *sonuclar = malloc(malzeme_sayisi * sizeof(double));
    if (sonuclar == NULL)
    {
        printf("Bellek ayrilmadi!\n");
        exit(1);/*program sonlandýrma*/

    }
    printf("Isi Miktari Deneyi\n");
    printf("Kutle: %.2f kg\n", *kutle);
    printf("Sicaklik farki: %.2f C\n", *sicaklikFarki);
    for (i = 0; i < malzeme_sayisi; i++)
    {
        *(sonuclar + i) =
            *kutle * *(ozgulIsi + i) * *sicaklikFarki;/* önemli pointer*/


        printf("%s: %.2f J\n",
               *(malzemeler + i), *(sonuclar + i));
    }
    if (*kutle == 0 || *sicaklikFarki == 0)
        printf("Isi alisverisi olmadi.\n");
    else if (*sicaklikFarki < 0)
        printf("Cisim isi verdi.\n");
    else
        printf("Cisim isi aldi.\n");
    sonucYazdir(malzemeler, sonuclar, "J");
    free(sonuclar);
}
/* 2.deney */
void sicaklikDegisimi(const char **malzemeler,const double *ozgulIsi,const double *isi,const double *kutle)
{
    int i;
    double *sonuclar = malloc(malzeme_sayisi * sizeof(double));
    if (sonuclar == NULL)
    {
        printf("Bellek ayrilmadi!\n");
        exit(1);
    }
    printf("Sicaklik Degisimi Deneyi\n");
    printf("Verilen isi: %.2f J\n", *isi);
    printf("Kutle: %.2f kg\n", *kutle);
    for (i = 0; i < malzeme_sayisi; i++)
    {
        *(sonuclar + i) = *isi / (*kutle * *(ozgulIsi + i));
        printf("%s: %.2f C\n",
               *(malzemeler + i), *(sonuclar + i));
    }
    printf("Ozgul isinin azalmasi sicaklik farkini artirir.\n");
    sonucYazdir(malzemeler, sonuclar, "C");
    free(sonuclar);
}
/* 3.deney */
void kutleOlcumu(const char **malzemeler,const double *ozkutle,const double *hacim)
{
    int i;
    double *sonuclar = malloc(malzeme_sayisi * sizeof(double));
    if (sonuclar == NULL)
    {
        printf("Bellek ayrilmadi!\n");
        exit(1);
    }
    printf("Kutle Olcum Deneyi\n");
    printf("Hacim: %.2f m^3\n", *hacim);

    for (i = 0; i < malzeme_sayisi; i++)
    {
        *(sonuclar + i) = *(ozkutle + i) * *hacim;

        printf("%s: %.2f kg\n",
               *(malzemeler + i), *(sonuclar + i));
    }

    printf("Ayni hacimde ozkutlesi buyuk olanin kutlesi fazladir.\n");

    sonucYazdir(malzemeler, sonuclar, "kg");

    free(sonuclar);
}
/* 4.deney */

void isiSigasi(const char **malzemeler,const double *ozkutle,const double *ozgulIsi,const double *hacim)
{
    int i;
    double kutle;
    double *sonuclar = malloc(malzeme_sayisi * sizeof(double));
    if (sonuclar == NULL)
    {
        printf("Bellek ayrilmadi!\n");
        exit(1);
    }
    printf("Isi Sigasi Deneyi\n");
    printf("Hacim: %.2f m^3\n", *hacim);
    for (i = 0; i < malzeme_sayisi; i++)
    {
        kutle = *(ozkutle + i) * *hacim;
        *(sonuclar + i) = kutle * *(ozgulIsi + i);
        printf("%s: %.2f J/K\n",
               *(malzemeler + i), *(sonuclar + i));
    }
    printf("Isi sigasi 1 K sicaklik artirmak icin gereken isidir.\n");
    sonucYazdir(malzemeler, sonuclar, "J/K");
    free(sonuclar);
}

/* 5.deney*/

void boycaUzama(const char **malzemeler,const double *uzamaKatsayisi,const double *ilkBoy,const double *sicaklikFarki)
{
    int i;
    double boyDegisimi, sonBoy;
    double *sonuclar = malloc(malzeme_sayisi * sizeof(double));
    if (sonuclar == NULL)
    {
        printf("Bellek ayrilmadi!\n");
        exit(1);
    }
    printf("Boyca Uzama Deneyi\n");
    printf("Ilk boy: %.2f m\n", *ilkBoy);
    printf("Sicaklik farki: %.2f C\n", *sicaklikFarki);
    for (i = 0; i < malzeme_sayisi; i++)
    {
        boyDegisimi =
            *ilkBoy * *(uzamaKatsayisi + i) * *sicaklikFarki;
        sonBoy = *ilkBoy + boyDegisimi;
        *(sonuclar + i) = boyDegisimi * 1000;
        printf("%s: %.2f mm | Son boy: %.6f m\n",
               *(malzemeler + i), *(sonuclar + i), sonBoy);
    }
    if (*ilkBoy == 0 || *sicaklikFarki == 0)
        printf("Boy degisimi yok.\n");
    else if (*sicaklikFarki > 0)
        printf("Malzemeler uzadi.\n");
    else
        printf("Malzemeler kisaldi.\n");
    sonucYazdir(malzemeler, sonuclar, "mm");
    free(sonuclar);
}
/* 6.deney*/
void hacimceGenlesme(const char **malzemeler,const double *uzamaKatsayisi,const double *ilkHacim,const double *sicaklikFarki)
{
    int i;
    double *sonuclar = malloc(malzeme_sayisi * sizeof(double));
    if (sonuclar == NULL)
    {
        printf("Bellek ayrilmadi!\n");
        exit(1);
    }
    printf("Hacimce Genlesme Deneyi\n");
    printf("Ilk hacim: %.2f m^3\n", *ilkHacim);
    printf("Sicaklik farki: %.2f C\n", *sicaklikFarki);
    for (i = 0; i < malzeme_sayisi; i++)
    {
        *(sonuclar + i) =
            *ilkHacim * 3 * *(uzamaKatsayisi + i)
            * *sicaklikFarki * 1000000;
        printf("%s: %.2f cm^3\n",*(malzemeler + i), *(sonuclar + i));
    }
    if (*ilkHacim == 0 || *sicaklikFarki == 0)
        printf("Hacim degisimi yok.\n");
    else if (*sicaklikFarki > 0)
        printf("Hacim artti.\n");
    else
        printf("Hacim azaldi.\n");
    sonucYazdir(malzemeler, sonuclar, "cm^3");
    free(sonuclar);
}
/* 7.deney */
void isiIletimi(const char **malzemeler,const double *isiIletkenligi,const double *alan,const double *kalinlik,const double *sicakTaraf,const double *sogukTaraf)
{
    int i;

    double *sonuclar = malloc(malzeme_sayisi * sizeof(double));

    if (sonuclar == NULL)
    {
        printf("Bellek ayrilmadi!\n");
        exit(1);
    }
    printf("Isi Iletimi Deneyi\n");
    printf("Alan: %.2f m^2\n", *alan);
    printf("Kalinlik: %.2f m\n", *kalinlik);
    printf("Sicak taraf: %.2f C\n", *sicakTaraf);
    printf("Soguk taraf: %.2f C\n", *sogukTaraf);
    for (i = 0; i < malzeme_sayisi; i++)
    {
        *(sonuclar + i) =*(isiIletkenligi + i) * *alan* (*sicakTaraf - *sogukTaraf) / *kalinlik;
        printf("%s: %.2f W\n",*(malzemeler + i), *(sonuclar + i));
    }
    if (*alan == 0 || *sicakTaraf == *sogukTaraf)
        printf("Isi iletimi olmadi.\n");
    else
        printf("Isi sicak taraftan soguk tarafa gecer.\n");

    sonucYazdir(malzemeler, sonuclar, "W");
    free(sonuclar);
}
/* 8.deney*/
void isiticiSuresi(const char **malzemeler,const double *ozgulIsi,const double *kutle,const double *sicaklikFarki,const double *guc)
{
    int i, dakika;
    double saniye;
    double *sonuclar = malloc(malzeme_sayisi * sizeof(double));
    if (sonuclar == NULL)
    {
        printf("Bellek ayrilmadi!\n");
        exit(1);
    }
    printf("Isitici Suresi Deneyi\n");
    printf("Kutle: %.2f kg\n", *kutle);
    printf("Sicaklik artisi: %.2f C\n", *sicaklikFarki);
    printf("Guc: %.2f W\n", *guc);
    for (i = 0; i < malzeme_sayisi; i++)
    {
        *(sonuclar + i) =
            *kutle * *(ozgulIsi + i) * *sicaklikFarki / *guc;
        dakika = (int)(*(sonuclar + i) / 60);
        saniye = *(sonuclar + i) - dakika * 60;
        printf("%s: %.2f s | %d:%05.2f\n",*(malzemeler + i), *(sonuclar + i),dakika, saniye);
    }
    printf("Ozgul isisi buyuk olan malzemenin isinmasi daha uzun surer.\n");
    sonucYazdir(malzemeler, sonuclar, "s");
    free(sonuclar);
}

/* 9.deney*/
void isilDenge(const char **malzemeler,const double *ozgulIsi,const double *malzemeKutlesi,const double *malzemeSicakligi,const double *suKutlesi,const double *suSicakligi)
{
    int i;
    double pay, payda;
    double *sonuclar = malloc(malzeme_sayisi* sizeof(double));
    if (sonuclar == NULL)
    {
        printf("Bellek ayrilmadi!\n");
        exit(1);
    }
    printf("Isil Denge Deneyi\n");
    printf("Malzeme kutlesi: %.2f kg\n", *malzemeKutlesi);
    printf("Malzeme sicakligi: %.2f C\n", *malzemeSicakligi);
    printf("Su kutlesi: %.2f kg\n", *suKutlesi);
    printf("Su sicakligi: %.2f C\n", *suSicakligi);

    for (i = 0; i < malzeme_sayisi; i++)
    {
        pay =*malzemeKutlesi * *(ozgulIsi + i) * *malzemeSicakligi+ *suKutlesi * SU_OZGUL_ISISI * *suSicakligi;
        payda =*malzemeKutlesi * *(ozgulIsi + i)+ *suKutlesi * SU_OZGUL_ISISI;
        *(sonuclar + i) = pay / payda;
        printf("%s: %.2f C\n",*(malzemeler + i), *(sonuclar + i));
    }
    if (*malzemeKutlesi == 0 || *suKutlesi == 0)
        printf("Isi alisverisi yok.\n");
    else if (*malzemeSicakligi > *suSicakligi)
        printf("Malzeme isi verdi, su isi aldi.\n");
    else if (*malzemeSicakligi < *suSicakligi)
        printf("Su isi verdi, malzeme isi aldi.\n");
    else
        printf("Isi alisverisi olmadi.\n");
    sonucYazdir(malzemeler, sonuclar, "C");
    free(sonuclar);
}


