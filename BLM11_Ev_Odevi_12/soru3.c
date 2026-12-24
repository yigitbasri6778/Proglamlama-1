#include <stdio.h>

int main() {
    char s1[101], s2[101];
    int len1 = 0, len2 = 0, i, j;

    printf("Birinci String : ");
    fgets(s1, sizeof(s1), stdin);
    while (s1[len1] != '\0' && s1[len1] != '\n') len1++;
    s1[len1] = '\0';

    printf("Ikinci String  : ");
    fgets(s2, sizeof(s2), stdin);
    while (s2[len2] != '\0' && s2[len2] != '\n') len2++;
    s2[len2] = '\0';

    int minLen = (len1 < len2) ? len1 : len2;
    int maxLen = (len1 > len2) ? len1 : len2;
    int eslesen = 0;

    for (i = 0; i < minLen; i++) {
        if (s1[i] == s2[i]) {
            eslesen++;
        }
    }

    int ayniMi = (len1 == len2 && eslesen == len1) ? 1 : 0;

    int baslangicIndeksi = -1;
    if (len2 > 0 && len2 <= len1) {
        for (i = 0; i <= len1 - len2; i++) {
            int esit = 1;
            for (j = 0; j < len2; j++) {
                if (s1[i + j] != s2[j]) {
                    esit = 0;
                    break;
                }
            }
            if (esit) {
                baslangicIndeksi = i;
                break;
            }
        }
    }

    double benzerlik = (maxLen > 0) ? ((double)eslesen / maxLen) * 100.0 : 0.0;

    printf("Birinci String Uzunlugu : %d\n", len1);
    printf("Ikinci String Uzunlugu  : %d\n", len2);
    printf("Eslesen Karakter Sayisi : %d\n", eslesen);
    printf("Stringler Ayni Mi       : %s\n", ayniMi ? "Evet" : "Hayir");
    printf("Alt String Bulundu Mu   : %s\n", (baslangicIndeksi != -1) ? "Evet" : "Hayir");
    if (baslangicIndeksi != -1) {
        printf("Baslangic Indeksi       : %d\n", baslangicIndeksi);
    }
    printf("Benzerlik Orani         : %%%.2f\n", benzerlik);

    return 0;
}