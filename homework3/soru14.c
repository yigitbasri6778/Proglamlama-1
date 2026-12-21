#include <stdio.h>

int main() {
    int n;
    unsigned long long fakt = 1;
    printf("Bir tam sayi girin: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Negatif sayilarin faktoriyeli hesaplanamaz.\n");
    } else {
        for (int i = 1; i <= n; i++) {
            fakt *= i;
        }
        printf("%d! = %llu\n", n, fakt);
    }
    return 0;
}