#include <stdio.h>

int main() {
    char metin[101];
    char sikistirilmis[205];
    char gorulenler[101];
    int frekanslar[101] = {0};
    int gorulenSayisi = 0;
    int i, j, uzunluk = 0;

    printf("Giris: ");
    fgets(metin, sizeof(metin), stdin);

    while (metin[uzunluk] != '\0' && metin[uzunluk] != '\n') {
        uzunluk++;
    }
    metin[uzunluk] = '\0';

    for (i = 0; i < uzunluk; i++) {
        int bulundu = 0;
        for (j = 0; j < gorulenSayisi; j++) {
            if (gorulenler[j] == metin[i]) {
                frekanslar[j]++;
                bulundu = 1;
                break;
            }
        }
        if (!bulundu) {
            gorulenler[gorulenSayisi] = metin[i];
            frekanslar[gorulenSayisi] = 1;
            gorulenSayisi++;
        }
    }

    char maxKarakter = gorulenler[0];
    int maxTekrar = frekanslar[0];
    for (i = 1; i < gorulenSayisi; i++) {
        if (frekanslar[i] > maxTekrar) {
            maxTekrar = frekanslar[i];
            maxKarakter = gorulenler[i];
        }
    }

    int k = 0;
    i = 0;
    while (i < uzunluk) {
        char aktif = metin[i];
        int sayac = 0;

        while (i < uzunluk && metin[i] == aktif) {
            sayac++;
            i++;
        }

        sikistirilmis[k++] = aktif;

        char sayiStr[12];
        int s = 0;
        int temp = sayac;
        while (temp > 0) {
            sayiStr[s++] = (temp % 10) + '0';
            temp /= 10;
        }
        for (j = s - 1; j >= 0; j--) {
            sikistirilmis[k++] = sayiStr[j];
        }
    }
    sikistirilmis[k] = '\0';

    printf("Karakter Frekanslari:\n");
    for (i = 0; i < gorulenSayisi; i++) {
        printf("%c : %d\n", gorulenler[i], frekanslar[i]);
    }
    printf("En Fazla Tekrar Eden : %c\n", maxKarakter);
    printf("Tekrar Sayisi        : %d\n", maxTekrar);
    printf("Sikistirilmis Metin  : %s\n", sikistirilmis);
    printf("Orijinal Uzunluk     : %d\n", uzunluk);
    printf("Yeni Uzunluk         : %d\n", k);

    return 0;
}