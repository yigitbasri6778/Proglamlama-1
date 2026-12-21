#include <stdio.h>

int main() {
    double a, b, toplam;
    printf("Iki sayi girin: ");
    scanf("%lf %lf", &a, &b);
    toplam = a + b;
    printf("Toplam: %.2lf\n", toplam);
    return 0;
}