#include <stdio.h>

int main() {
    long long n;
    int frekans[10] = {0};

    printf("Bir tam sayi girin: ");
    scanf("%lld", &n);

    if (n == 0) {
        frekans[0] = 1;
    } else {
        if (n < 0) n = -n;
        while (n != 0) {
            int rakam = n % 10;
            frekans[rakam]++;
            n /= 10;
        }
    }

    printf("Rakam frekanslari:\n");
    for (int i = 0; i < 10; i++) {
        if (frekans[i] > 0) {
            printf("%d rakami: %d kez\n", i, frekans[i]);
        }
    }
    return 0;
}