#include <stdio.h>

int main() {
    long long n;
    int sayac = 0;
    printf("Bir tam sayi girin: ");
    scanf("%lld", &n);

    if (n == 0) {
        sayac = 1;
    } else {
        if (n < 0) n = -n;
        while (n != 0) {
            n /= 10;
            sayac++;
        }
    }

    printf("Basamak sayisi: %d\n", sayac);
    return 0;
}