#include <stdio.h>

int main() {
    int sayi, toplam = 0;
    long long carpim = 1;

    printf("10 adet tam sayi girin:\n");
    for (int i = 1; i <= 10; i++) {
        printf("%d. sayi: ", i);
        scanf("%d", &sayi);
        toplam += sayi;
        carpim *= sayi;
    }

    printf("Toplam: %d\n", toplam);
    printf("Carpim: %lld\n", carpim);
    return 0;
}