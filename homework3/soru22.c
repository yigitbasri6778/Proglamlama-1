#include <stdio.h>
#include <math.h>

int main() {
    long long n, ilk, son, basamakSayisi, sonuc;
    int isNegative = 0;

    printf("Bir tam sayi girin: ");
    scanf("%lld", &n);

    if (n < 0) {
        isNegative = 1;
        n = -n;
    }

    if (n < 10) {
        sonuc = n;
    } else {
        son = n % 10;
        basamakSayisi = (long long)log10(n);
        long long carpim = 1;
        for (int i = 0; i < basamakSayisi; i++) {
            carpim *= 10;
        }
        ilk = n / carpim;
        sonuc = son * carpim + (n % carpim) - son + ilk;
    }

    if (isNegative) sonuc = -sonuc;
    printf("Basamaklari degistirilmis sayi: %lld\n", sonuc);
    return 0;
}