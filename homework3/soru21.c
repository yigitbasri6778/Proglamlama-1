#include <stdio.h>

int main() {
    long long n, ilk, son;
    printf("Bir tam sayi girin: ");
    scanf("%lld", &n);

    if (n < 0) n = -n;
    son = n % 10;
    ilk = n;
    while (ilk >= 10) {
        ilk /= 10;
    }

    printf("Ilk basamak: %lld\n", ilk);
    printf("Son basamak: %lld\n", son);
    return 0;
}