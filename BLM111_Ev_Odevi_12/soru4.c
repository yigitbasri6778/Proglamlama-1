#include <stdio.h>

int kelimeKarsilastir(const char a[], const char b[]) {
    int i = 0;
    while (a[i] != '\0' && b[i] != '\0') {
        if (a[i] != b[i]) {
            return a[i] - b[i];
        }
        i++;
    }
    return a[i] - b[i];
}

void kelimeKopyala(char hedef[], const char kaynak[]) {
    int i = 0;
    while (kaynak[i] != '\0') {
        hedef[i] = kaynak[i];
        i++;
    }
    hedef[i] = '\0';
}

int main() {
    char metin[151];
    char kelimeler[80][151];
    int frekanslar[80] = {0};
    int toplamKelime = 0, farkliKelime = 0;
    int i = 0, j;

    printf("Giris: ");
    fgets(metin, sizeof(metin), stdin);

    while (metin[i] != '\0' && metin[i] != '\n') {
        if (metin[i] != ' ') {
            char gecici[151];
            int k = 0;

            while (metin[i] != ' ' && metin[i] != '\0' && metin[i] != '\n') {
                char c = metin[i];
                if (c >= 'A' && c <= 'Z') {
                    c = c + ('a' - 'A');
                }
                gecici[k++] = c;
                i++;
            }
            gecici[k] = '\0';
            toplamKelime++;

            int bulundu = 0;
            for (j = 0; j < farkliKelime; j++) {
                if (kelimeKarsilastir(kelimeler[j], gecici) == 0) {
                    frekanslar[j]++;
                    bulundu = 1;
                    break;
                }
            }
            if (!bulundu) {
                kelimeKopyala(kelimeler[farkliKelime], gecici);
                frekanslar[farkliKelime] = 1;
                farkliKelime++;
            }
        } else {
            i++;
        }
    }

    char tempKelime[151];
    int tempFrekans;
    for (i = 0; i < farkliKelime - 1; i++) {
        for (j = 0; j < farkliKelime - 1 - i; j++) {
            if (kelimeKarsilastir(kelimeler[j], kelimeler[j + 1]) > 0) {
                kelimeKopyala(tempKelime, kelimeler[j]);
                kelimeKopyala(kelimeler[j], kelimeler[j + 1]);
                kelimeKopyala(kelimeler[j + 1], tempKelime);

                tempFrekans = frekanslar[j];
                frekanslar[j] = frekanslar[j + 1];
                frekanslar[j + 1] = tempFrekans;
            }
        }
    }

    int maxIndeks = 0;
    for (i = 1; i < farkliKelime; i++) {
        if (frekanslar[i] > frekanslar[maxIndeks]) {
            maxIndeks = i;
        }
    }

    printf("Toplam Kelime Sayisi   : %d\n", toplamKelime);
    printf("Farkli Kelime Sayisi   : %d\n", farkliKelime);
    printf("Alfabetik Kelime Listesi:\n");
    for (i = 0; i < farkliKelime; i++) {
        printf("%-8s: %d\n", kelimeler[i], frekanslar[i]);
    }
    printf("En Sik Kullanilan Kelime : %s\n", kelimeler[maxIndeks]);
    printf("Tekrar Sayisi            : %d\n", frekanslar[maxIndeks]);

    return 0;
}