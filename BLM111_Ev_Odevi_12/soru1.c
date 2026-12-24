#include <stdio.h>

int main() {
    char metin[201];
    char temiz[201];
    int i = 0, j = 0;

    printf("Giris: ");
    fgets(metin, sizeof(metin), stdin);

    while (metin[i] != '\0' && metin[i] != '\n') {
        char c = metin[i];

        if (c >= 'A' && c <= 'Z') {
            c = c + ('a' - 'A');
        }

        if (c >= 'a' && c <= 'z') {
            temiz[j++] = c;
        }
        else if (c == ' ') {
            if (j > 0 && temiz[j - 1] != ' ') {
                temiz[j++] = ' ';
            }
        }
        i++;
    }

    if (j > 0 && temiz[j - 1] == ' ') {
        j--;
    }
    temiz[j] = '\0';

    int kelimeSayisi = 0;
    int maxUzunluk = 0;
    int maxBaslangic = 0;

    i = 0;
    while (temiz[i] != '\0') {
        if (temiz[i] != ' ') {
            int baslangic = i;
            int uzunluk = 0;

            while (temiz[i] != ' ' && temiz[i] != '\0') {
                uzunluk++;
                i++;
            }
            kelimeSayisi++;

            if (uzunluk > maxUzunluk) {
                maxUzunluk = uzunluk;
                maxBaslangic = baslangic;
            }
        } else {
            i++;
        }
    }

    printf("Temizlenmis Metin : %s\n", temiz);
    printf("Kelime Sayisi     : %d\n", kelimeSayisi);
    printf("En Uzun Kelime    : ");
    for (i = 0; i < maxUzunluk; i++) {
        printf("%c", temiz[maxBaslangic + i]);
    }
    printf("\nKelime Uzunlugu   : %d\n", maxUzunluk);

    return 0;
}