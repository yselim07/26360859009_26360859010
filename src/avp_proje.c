#include <stdio.h>
#include <stdlib.h>

#define N 8 
void deneyTutanak(const char *ad, const char *sicilNo,const char **malzemeler,const double *sonuclar,const int n, const char *deneyIsmi, 
    const char *deney_girdi, const char *birim, const int maxIndis, const int minIndis,const double *L0,const char *deger);
void veri_girisi(const char *mesaj, double *degisken);
void enBuyuk_enKucuk(const double *sonuclar,int *maxIndis,int *minIndis);
void isiMiktariDeneyi(const char *ad, const char *sicilNo,const char **malzemeler, const double *ozgul_isi, double *m, const double *deltaT);
void sicaklik_degisim_deneyi(const char *ad, const char *sicilNo,const char **malzemeler, const double *ozgul_isi, const double *Q, double *m);
void kutleleriHesapla(const char *ad, const char *sicilNo, const char **malzemeler, const double *ozkutle, double *V);
void isi_sigasi_deneyi(const char *ad, const char *sicilNo,const char **malzemeler, const double *ozkutle, const double *ozgul_isi, double *V);
void boycaUzamaDeneyi(const char *ad, const char *sicilNo, const char **malzemeler, const double *boyca_uzama_k, double *L0, double *deltaT);
void hacimce_genlesme_deneyi(const char *ad, const char *sicilNo,const char **malzemeler, const double *boyca_uzama_k, double *ilk_hacim, const double *sicaklik_degisimi);
void isiIletimiDeneyi(const char *ad, const char *sicilNo,const char **malzemeler, const double *isi_iletkenlik,double *A, double *d, double *T1, double *T2);
void isitici_suresi_deneyi(const char *ad, const char *sicilNo, const char **malzemeler,const double *ozgul_isi, double *m, double *deltaT, double *p);
void isildengedeneyi(const char *ad, const char *sicilNo, const char **malzemeler, const double *ozgul_isi,const double c_su,double *m1, double *T1, double *m2, double *T2 );
int main(){
    // Malzeme isimleri
    const char *malzemeler[8] = {
        "Aluminyum", "Bakir", "Demir", "Gumus",
        "Altin", "Kursun", "Titanyum", "Cam"
    };
    //Malzeme verileri
    double ozgul_isi[8]={900,385,450,235,129,128,523,840};
    double ozkutle[8]={2700,8960,7870,10490,19300,11340,4510,2500};
    double boyca_uzama_k[8]={23e-6,17e-6,12e-6,19e-6,14e-6,29e-6,8.6e-6,9e-6};
    double isi_iletkenlik[8]={237,401,80,429,318,35,22,1.0};
    const double c_su=4186;

    int secenek;
    char ad_soyad[50];
    char sicilNo[20];
    int d_1=0,d_2=0,d_3=0,d_4=0,d_5=0,d_6=0,d_7=0,d_8=0,d_9=0;
    printf("Ad ve Soyad giriniz: ");
    fgets(ad_soyad, sizeof(ad_soyad), stdin);
    printf("sicilNo'nuzu giriniz: ");
    fgets(sicilNo,sizeof(sicilNo),stdin);
    while (1)
    {
        printf("1. Isi Miktari Deneyi\n");
        printf("2. Sicaklik Degisimi Deneyi\n");
        printf("3. Kutle Olcum Deneyi\n");
        printf("4. Isi Sigasi Deneyi\n");
        printf("5. Boyca Uzama Deneyi\n");
        printf("6. Hacimce Genlesme Deneyi\n");
        printf("7. Isi Iletimi Deneyi\n");
        printf("8. Isitici Suresi Deneyi\n");
        printf("9. Isil Denge(Kalorimetre) Deneyi\n");
        printf("0. CIKIS VE OZET\n");
        printf("Seciminiz: ");
        scanf("%d",&secenek);
        printf("\n");
        
        switch (secenek)
        {
        case 1:{//Isı miktarı deneyi
            double m,deltaT;
            veri_girisi("Cismin kutlesini giriniz: ",&m);
            veri_girisi("Sicaklik degisimini giriniz: ",&deltaT);
            while (m==0)//Girdi sıfır kontrolü
                veri_girisi("Cismin kutlesi 0 olamaz.\nTekrar giriniz: ",&m);
            isiMiktariDeneyi(ad_soyad,sicilNo,malzemeler,ozgul_isi, &m, &deltaT);
            d_1++;
            break;}
        case 2:{//Sıcaklık değişim deneyi
            double Q, m;
            veri_girisi("Cisme verilen isi giriniz: ", &Q);
            veri_girisi("Cismin kutlesini giriniz: ", &m);
            while (m==0)//Girdi sıfır kontrolü
                veri_girisi("Cismin kutlesi 0 olamaz.\nTekrar giriniz: ",&m);
            sicaklik_degisim_deneyi(ad_soyad,sicilNo,malzemeler,ozgul_isi,&Q,&m);
            d_2++;          
            break;}
        case 3:{//Kutle hesaplama deneyi
            double V;
            veri_girisi("Cismin hacmi: ",&V);
            while (V==0)//Girdi sıfır kontrolü
                veri_girisi("Cismin hacmi 0 olamaz. Tekrar giriniz: ",&V);
            kutleleriHesapla(ad_soyad,sicilNo,malzemeler,ozkutle,&V);
            d_3++;
            break;}
        case 4:{//Isı siğası deneyi
            double V;
            veri_girisi("Cismin hacmini giriniz(m^3): ",&V);
            while (V==0)//Girdi sıfır kontrolü
                veri_girisi("Cismin hacmi 0 olamaz.\nTekrar giriniz: ",&V);
            isi_sigasi_deneyi(ad_soyad,sicilNo,malzemeler,ozkutle,ozgul_isi,&V);
            d_4++;
            break;}
        case 5:{//Boyca uzama deneyi
            double L0,deltaT;
            veri_girisi("Cubugun ilk boyunu giriniz(m): ",&L0);
            veri_girisi("Sicaklik degisimini giriniz(C): ",&deltaT);
            while (L0==0)//Girdi sıfır kontrolü
                veri_girisi("Cismin uzunlugu 0 olamaz.\nTekrar giriniz: ",&L0);
            boycaUzamaDeneyi(ad_soyad,sicilNo,malzemeler,boyca_uzama_k,&L0,&deltaT);  
            d_5++;          
            break;}
        case 6:{//Hacimce genleşme deneyi
            double V0, deltaT;
            veri_girisi("Cismin ilk hacmini giriniz(m^3): ",&V0);
            veri_girisi("Sicaklik degismini giriniz(dT): ",&deltaT);
            while (V0==0)//Girdi sıfır kontrolü
                veri_girisi("Cismin ilk hacmi 0 olamaz.\nTekrar giriniz: ",&V0);
            hacimce_genlesme_deneyi(ad_soyad,sicilNo,malzemeler,boyca_uzama_k,&V0,&deltaT);
            d_6++;
            break;}
        case 7:{//Isı iletim deneyi
            double A,d,T1,T2;
            veri_girisi("Levhanin alani giriniz(m^2): ",&A);
            veri_girisi("Levhanin kalinligi giriniz(m): ",&d);
            veri_girisi("Sicak tarafin sicakligi(C): ",&T1);
            veri_girisi("Soguk tarafin sicakligi(C): ",&T2);
            while (A==0)//Girdi sıfır kontrolü
                veri_girisi("Cismin alani 0 olamaz. Tekrar giriniz: ",&A);
            while (d==0)//Girdi sıfır kontrolü
                veri_girisi("Kalinlik sifir olamaz. Tekrar giriniz: ",&d);
            isiIletimiDeneyi(ad_soyad,sicilNo,malzemeler,isi_iletkenlik,&A,&d,&T1,&T2);
            d_7++;
            break;}
        case 8:{//Isıtıcı süresi deneyi
            double m, deltaT, p;
            veri_girisi("Cismin kutlesini giriniz: ", &m);
            veri_girisi("Sicaklik degisimini giriniz: ", &deltaT);
            veri_girisi("Isiticinin gucunu giriniz: ", &p);
            while (m==0)//Girdi sıfır kontrolü
                veri_girisi("Cismin kutlesi 0 olamaz.\nTekrar giriniz: ",&m);
            while (p==0 )//Girdi sıfır kontrolü
                veri_girisi("Guc sifir olamaz.\nTekrar giriniz: ",&p);
            while (deltaT<0)
                veri_girisi("Uyari: Isitici sogutamaz, sicaklik artisi negatif olamaz.\nTekrar giriniz: ",&deltaT);
            isitici_suresi_deneyi(ad_soyad, sicilNo, malzemeler, ozgul_isi, &m, &deltaT, &p);
            d_8++;
            break;}
        case 9:{//Isıl denge deneyi
            double m1, T1, m2, T2;
            veri_girisi("Cismin kutlesini giriniz: ", &m1);
            veri_girisi("Cismin sicakligini giriniz: ", &T1);
            veri_girisi("Suyun kutlesini giriniz: ", &m2);
            veri_girisi("Suyun sicakligini giriniz: ", &T2);
            while (m1==m2 && m1==0){//Girdilerin aynı anda sıfır olmaması için sıfır kontrolü
                printf("Iki cisimin kutleleri birlikte sifir olamaz;\n");
                veri_girisi("Cismin kutlesini tekrar giriniz: ",&m1);
                veri_girisi("Suyun kutlesini tekrar giriniz: ",&m2);}
            isildengedeneyi(ad_soyad, sicilNo, malzemeler,ozgul_isi, c_su, &m1, &T1, &m2, &T2);
            d_9++;
            break;}
        case 0:{//Kullanıcı özeti ve deney sayıları
            printf("\n\n============ OZET KULLANICI RAPORU ============\n");
            printf("Muhendis: %s",ad_soyad);
            printf("Sicil No: %s",sicilNo);
            printf("***********************************************\n");
            printf("1. Isi Miktari Deneyi Sayisi            : %d\n",d_1);
            printf("2. Sicaklik Degisimi Deneyi Sayisi      : %d\n",d_2);
            printf("3. Kutle Olcum Deneyi Sayisi            : %d\n",d_3);
            printf("4. Isi Sigasi Deneyi Sayisi             : %d\n",d_4);
            printf("5. Boyca Uzama Deneyi Sayisi            : %d\n",d_5);
            printf("6. Hacimce Genlesme Deneyi Sayisi       : %d\n",d_6);
            printf("7. Isi Iletimi Deneyi Sayisi            : %d\n",d_7);
            printf("8. Isitici Suresi Deneyi Sayisi         : %d\n",d_8);
            printf("9. Isil Denge(Kalorimetre) Deneyi Sayisi: %d\n",d_9);
            printf("Toplam yapilan deney sayisi             : %d\n\n",d_1+d_2+d_3+d_4+d_5+d_6+d_7+d_8+d_9);
            printf("         ***PROGRAM SONLANDIRILIYOR***         ");
            return 0 ;}
        default:
            printf("Yanlis Tusladiniz. Tekrar Deneyiniz...\n\n");
            break;
        }
    }
}
//Kullanıcıdan girdi almak için
void veri_girisi(const char *mesaj, double *degisken){ 
    printf("%s", mesaj);
    scanf("%lf", degisken);
}
// Deney sonucunda en büyük ve en küçük malzemeleri bulmak için
void enBuyuk_enKucuk(const double *sonuclar,int *maxIndis,int *minIndis){
    *maxIndis=0;
    *minIndis=0;
    for (int i = 0; i < N; i++)
    {
        
        if(*(sonuclar+i)> *(sonuclar + *maxIndis)) *maxIndis=i;
        if(*(sonuclar+i)< *(sonuclar + *minIndis)) *minIndis=i;      
    }
}
//Deney sonuçları daha kolay bir şekilde deneyTutanak fonksiyonu kullanılarak yazdırılması
void deneyTutanak(const char *ad, const char *sicilNo, const char **malzemeler, const double *sonuclar,const int n, 
    const char *deney_ismi, const char *deney_girdi, const char *birim, const int maxIndis, const int minIndis,const double *L0,const char *deger){
        printf("========== DENEY TUTANAGI ==========\n");
        printf("Muhendis : %s",ad);
        printf("Sicil No : %s",sicilNo);
        printf("Deney %d : %s(%s)\n",n,deney_ismi,deney_girdi);
        printf("************************************\n");
        for (int i = 0; i < N; i++)
        {
            printf("%-10s  : %s  %.2lf %s",*(malzemeler+i),deger,*(sonuclar+i),birim);
            if (n == 5) {
            printf("   L = %.6f m", *L0 + *(sonuclar + i) / 1000.0);
            } else if (n == 8) {
                int toplam = (int)(*(sonuclar + i) + 0.5);
                printf("   (%d:%02d)", toplam / 60, toplam % 60);
            }
        printf("\n");
        }
        printf("************************************\n");
        printf("En yuksek : %s (%.2lf %s)\n",*(malzemeler + maxIndis ),*(sonuclar+maxIndis),birim);
        printf("En dusuk  : %s (%.2lf %s)\n",*(malzemeler + minIndis ),*(sonuclar+minIndis),birim);
    }   
void isiMiktariDeneyi(const char *ad, const char *sicilNo,const char **malzemeler, const double *ozgul_isi,  double *m, const double *deltaT) {
    double *sonuclar = malloc(N*sizeof(*sonuclar));//Bellek ayırma
    char girdi[60];
    int maxIndis, minIndis;
    *m = (*m < 0) ? -*m : *m;
    if (sonuclar == NULL) {
        printf("Uyari: Bellek ayrilamadi!\n");
        return;
    }

    for (int i = 0; i < N; i++) 
        *(sonuclar + i) = (*m) * (*(ozgul_isi + i)) * (*deltaT);
    enBuyuk_enKucuk(sonuclar, &maxIndis, &minIndis);   

    snprintf(girdi,sizeof(girdi),"m= %.2lf kg | dt= %.2lf C",*m,*deltaT);//Kullanıcıdan aldığımız girdilerin tutanak için birleştirilmesi
    deneyTutanak(ad,sicilNo,malzemeler, sonuclar, 1,"Isi miktari",girdi,"J",maxIndis,minIndis,NULL,"Q = ");
    
    printf("\n");
    if (*deltaT < 0) 
        printf("Yorum: cisim isi verdi\n\n");
    else if (*deltaT > 0)
        printf("Yorum: cisim isi aldi\n\n");
    else 
        printf("Yorum: isi alisverisi olmadi\n\n");
    free(sonuclar);//Ayrılan belleğin boşaltılması
}
void sicaklik_degisim_deneyi(const char *ad, const char *sicilNo,const char **malzemeler, const double *ozgul_isi, const double *Q, double *m){
    int maxIndis,minIndis;
    double *sonuclar=malloc(N*sizeof(*sonuclar));//Bellek ayırma
    char girdi[60];
    *m = (*m < 0) ? -*m : *m;

    if (sonuclar==NULL){
        printf("Uyari: Bellek alinamadi.");
        return;
    }
    for (int i = 0; i < N; i++)
        *(sonuclar + i)= *Q/(*m * (*(ozgul_isi + i)));   
    
    enBuyuk_enKucuk(sonuclar,&maxIndis,&minIndis);    
    printf("\n");
    snprintf(girdi,sizeof(girdi),"m= %.2lf kg | Q= %.2lf J",*m,*Q);//Kullanıcıdan aldığımız girdilerin tutanak için birleştirilmesi
    deneyTutanak(ad,sicilNo,malzemeler, sonuclar, 2,"Sicaklik Degisimi",girdi,"C",maxIndis,minIndis,NULL,"dT = ");
    
    printf("\n");
    if (*Q<0)
        printf("Yorum: Cisim isi verdi.\n\n");
    
    else if (*Q>0)
        printf("Yorum: Cisim isi aldi.\n\n");
    else
        printf("Yorum: Cisme isi verilmedigi icin cisim isi almamistir/vermemistir.\n\n");
    free(sonuclar);//Ayrılan belleğin boşaltılması
}
void kutleleriHesapla(const char *ad, const char *sicilNo, const char **malzemeler, const double *ozkutle, double *V) {

    *V = (*V > 0) ? *V : -*V;
    char girdi[60];
    int maxIndis,minIndis;
  
    double *kutleler = malloc(N*sizeof(*kutleler));//Bellek ayırma
    if (kutleler == NULL) {
        printf("Bellek ayrilamadi!\n");
        return;
    }
   
    for (int i = 0; i < N; i++) 
        *(kutleler + i) = *(ozkutle + i) * *V;
    
    enBuyuk_enKucuk(kutleler, &maxIndis, &minIndis);
    snprintf(girdi,sizeof(girdi),"V= %.2lf m^3", *V);//Kullanıcıdan aldığımız girdilerin tutanak için birleştirilmesi
    printf("\n");
    deneyTutanak(ad, sicilNo, malzemeler, kutleler, 3, "Kutleleri Hesaplama",girdi,"kg",maxIndis, minIndis,NULL,"m = ");
    printf("Yorum : Ayni hacimde ozkutlesi en yuksek olan %s en agir, %s en hafif malzemedir.\n\n",
           *(malzemeler + maxIndis), *(malzemeler + minIndis));
    free(kutleler);//Ayrılan belleğin boşaltılması
}
void isi_sigasi_deneyi(const char *ad, const char *sicilNo,const char **malzemeler, const double *ozkutle, const double *ozgul_isi, double *V){
    int maxIndis,minIndis;
    double kutle;
    double *sonuclar=malloc(N*sizeof(*sonuclar));//Bellek ayırma
    char girdi[60];
    *V = (*V > 0) ? *V : -*V;

    if(sonuclar==NULL){
        printf("Uyari: Bellek alinamadi.");
        return;
    }
    for (int i = 0; i < N; i++) 
    {   
        kutle=*(ozkutle + i)* *V;
        *(sonuclar + i) = kutle * *(ozgul_isi + i);
    }
    
    enBuyuk_enKucuk(sonuclar,&maxIndis,&minIndis);
    printf("\n");
    snprintf(girdi,sizeof(girdi),"V= %.2lf m^3",*V);//Kullanıcıdan aldığımız girdilerin tutanak için birleştirilmesi
    deneyTutanak(ad,sicilNo,malzemeler,sonuclar, 4, "Isi sigasi",girdi,"J/K",maxIndis,minIndis,NULL,"C = ");
    printf("Yorum : Isi sigasi en yuksek olan %s sicakligini 1 C artirmak icin en fazla, %s en az isi gerektirir.\n\n"
        ,*(malzemeler + maxIndis), *(malzemeler + minIndis));
    free(sonuclar);//Ayrılan belleğin boşaltılması
}
void boycaUzamaDeneyi(const char *ad, const char *sicilNo, const char **malzemeler, const double *boyca_uzama_k, double *L0, double *deltaT) {
    int minIndes, maxIndes ;
    char girdi[60];
    
    *L0 = (*L0 > 0) ? *L0 : -*L0;
  
    double *sonuclar = malloc(N*sizeof(*sonuclar));//Bellek ayırma
    if (sonuclar == NULL) {
        printf("Bellek ayrilamadi!\n");
        return;
    }
    snprintf(girdi,sizeof(girdi),"L0= %.2lf m | dT= %.2lf", *L0, *deltaT);//Kullanıcıdan aldığımız girdilerin tutanak için birleştirilmesi
   
    for (int i = 0; i < N; i++) {
        double deltaL_m  = *L0 * (*(boyca_uzama_k + i)) * *deltaT;
        double deltaL_mm = deltaL_m * 1000.0;
        *(sonuclar + i) = deltaL_mm;
    }
    enBuyuk_enKucuk(sonuclar,&maxIndes,&minIndes);
    printf("\n");
    deneyTutanak(ad,sicilNo,malzemeler,sonuclar,5,"Boyca uzama",girdi,"mm",maxIndes,minIndes,L0,"dL = ");
    printf("\n");
    if (*deltaT > 0)
        printf("Yorum : Sicaklik arttigi icin cubuklar uzadi. En cok %s, en az %s uzadi.\n\n",
               *(malzemeler + maxIndes), *(malzemeler + minIndes));
    else if (*deltaT < 0)
        printf("Yorum : Sicaklik dustugu icin cubuklar kisaldi. En cok %s, en az %s kisaldi.\n\n",
               *(malzemeler + minIndes), *(malzemeler + maxIndes));
    else
        printf("Yorum : Sicaklik degisimi olmadigi icin boyda degisim gerceklesmedi.\n\n");
    free(sonuclar);//Ayrılan belleğin boşaltılması
}
void hacimce_genlesme_deneyi(const char *ad, const char *sicilNo,const char **malzemeler, const double *boyca_uzama_k, double *ilk_hacim, const double *sicaklik_degisimi){
    int maxIndis,minIndis;    
    char girdi[60];
    double *sonuclar=malloc(N*sizeof(*sonuclar));//Bellek ayırma
    if(sonuclar==NULL){
        printf("Uyari: Bellek alinamadi.");
        return;
    }
    *ilk_hacim = (*ilk_hacim > 0) ? *ilk_hacim : -*ilk_hacim;
    for (int i = 0; i < N; i++)
    {
       *(sonuclar + i) = (*ilk_hacim) * (3 * *(boyca_uzama_k + i)) * *sicaklik_degisimi * 1e6;
    }
    printf("\n");
    enBuyuk_enKucuk(sonuclar,&maxIndis,&minIndis);
    snprintf(girdi,sizeof(girdi),"V: %.2lf m^3 | deltaT: %.2lf",*ilk_hacim,*sicaklik_degisimi);//Kullanıcıdan aldığımız girdilerin tutanak için birleştirilmesi
    deneyTutanak(ad,sicilNo,malzemeler,sonuclar,6,"Hacimce Genlesme",girdi,"cm^3",maxIndis,minIndis,NULL,"dV = ");
    printf("\n");
    if (*sicaklik_degisimi > 0)
        printf("Yorum : Sicaklik arttigi icin cisimler genlesti. En cok %s, en az %s genlesti.\n\n",
               *(malzemeler + maxIndis), *(malzemeler + minIndis));
    else if (*sicaklik_degisimi < 0)
        printf("Yorum : Sicaklik dustugu icin cisimler buzuldu. En cok %s, en az %s buzuldu.\n\n",
               *(malzemeler + minIndis), *(malzemeler + maxIndis));
    else
        printf("Yorum : Sicaklik degisimi olmadigi icin hacimde degisim gerceklesmedi.\n\n");
    free(sonuclar);//Ayrılan belleğin boşaltılması
}
void isiIletimiDeneyi(const char *ad, const char *sicilNo,const char **malzemeler, const double *isi_iletkenlik,double *A, double *d, double *T1, double *T2) {
    double *sonuclar = malloc(N*sizeof(*sonuclar));//Bellek ayırma
    char girdi[60];
    if (sonuclar == NULL) {
        printf("Bellek ayrilamadi!\n");
        return;
    }
    *A = (*A > 0) ? *A : -*A;
    *d = (*d > 0) ? *d : -*d;
    for (int i = 0; i < N; i++) {
        *(sonuclar + i) = (*(isi_iletkenlik + i) * (*A) * (*T1 - *T2)) / (*d);
    }

    int maxIndis ,minIndis;

    
    enBuyuk_enKucuk(sonuclar,&maxIndis,&minIndis);
    snprintf(girdi,sizeof(girdi),"A: %.2lf d: %.2lf T1: %.2lf T2: %.2lf",*A,*d,*T1,*T2);//Kullanıcıdan aldığımız girdilerin tutanak için birleştirilmesi
    deneyTutanak(ad,sicilNo,malzemeler,sonuclar,7,"Isi Iletimi",girdi,"W",maxIndis,minIndis,NULL,"P = ");

    printf("\n");
    if (*T1 > *T2) 
        printf("Yorum     : Isi sicak taraftan (T1) soguk tarafa (T2) akiyor.\n\n");
    else if (*T1 < *T2) 
        printf("Yorum     : Sonuc negatif, isi ters yonde (T2 -> T1) akiyor.\n\n");
    else 
        printf("Yorum     : Sicaklik farki yok, isi iletimi gerceklesmez.\n\n");
    free(sonuclar);//Ayrılan belleğin boşaltılması
}
void isitici_suresi_deneyi(const char *ad, const char *sicilNo, const char **malzemeler,const double *ozgul_isi, double *m, double *deltaT, double *p){
    
    char girdi[60];
    double *sonuclar = malloc(N*sizeof(*sonuclar));//Bellek ayırma
    if (sonuclar == NULL) {
        printf("Bellek ayrilamadi!\n");
        return;}
    *m = (*m > 0) ? *m : -*m;
    *p = (*p > 0) ? *p : -*p;
    for (int i = 0; i < N; i++){
        *(sonuclar + i) = ((*m) * (*(ozgul_isi + i)) * (*deltaT)) / (*p);
    }  
    int maxIndis, minIndis;
    
    enBuyuk_enKucuk(sonuclar,&maxIndis,&minIndis);
    snprintf(girdi,sizeof(girdi),"M: %.2lf kg dT: %.2lf P: %.2lf",*m,*deltaT,*p);//Kullanıcıdan aldığımız girdilerin tutanak için birleştirilmesi
    deneyTutanak(ad,sicilNo,malzemeler,sonuclar,8,"Isitici Suresi",girdi,"s",maxIndis,minIndis,NULL,"t = ");

    printf("\n");
    if (*deltaT==0)
        printf("Yorum : Sicaklik artisi sifir oldugundan isitma suresi 0 s olur.\n\n");
    else
        printf("Yorum : Ozgul isisi yuksek olan %s en gec, %s en hizli isinir.\n\n", *(malzemeler + maxIndis), *(malzemeler + minIndis));
    free(sonuclar);//Ayrılan belleğin boşaltılması
}
void isildengedeneyi(const char *ad, const char *sicilNo, const char **malzemeler, const double *ozgul_isi,const double c_su,double *m1, double *T1, double *m2, double *T2 ){
    char girdi[100];//Diğerlerinin aksine daha uzun bir girdisi olduğundan dolayı taşma olmasını engellemek için 100 girildi
    double *sonuclar = malloc(N*sizeof(*sonuclar));//Bellek ayırma
    if (sonuclar == NULL) {
        printf("Bellek ayrilamadi!\n");
        return;
    }
    *m1 = (*m1 >= 0) ? *m1 : -*m1;
    *m2 = (*m2 >= 0) ? *m2 : -*m2;
    for (int i = 0; i < N; i++) {
        *(sonuclar + i) = ((*m1) * (*(ozgul_isi + i)) * (*T1) + (*m2) * c_su * (*T2)) /
                          ((*m1) * (*(ozgul_isi + i)) + (*m2) * c_su);
    }

    int maxIndis, minIndis;

    printf("\n");
    enBuyuk_enKucuk(sonuclar,&maxIndis,&minIndis);
    snprintf(girdi,sizeof(girdi),"m1 = %.2f kg, T1 = %.2f C, m2 = %.2f kg, T2 = %.2f C",*m1, *T1, *m2, *T2);//Kullanıcıdan aldığımız girdilerin tutanak için birleştirilmesi
    deneyTutanak(ad,sicilNo,malzemeler,sonuclar,9,"Kalorimetre",girdi,"C",maxIndis,minIndis,NULL,"Ts = ");
    
    printf("\n");
    if (*T1 > *T2) 
        printf("\nYorum     : Malzeme isi verdi, su isi aldi.\n\n");
    else if (*T1 < *T2) 
        printf("Yorum     : Su isi verdi, malzeme isi aldi.\n\n");
    else 
        printf("Yorum     : Isi alisverisi olmadi.\n\n");
    free(sonuclar);//Ayrılan belleğin boşaltılması
}
