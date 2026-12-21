#include <stdio.h>

int main() {
    int n;
    double S = 0.0;
    printf("Bir cift dogal sayi (n) girin: ");
    scanf("%d", &n);

    for (int i = 2; i <= n; i += 2) {
        S += 1.0 / i;
    }
    printf("Sonuc S = %.4lf\n", S);
    return 0;
}