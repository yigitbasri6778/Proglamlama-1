#include <stdio.h>

int main() {
    double a, b, c, enBuyuk;
    printf("Uc sayi girin (A B C): ");
    scanf("%lf %lf %lf", &a, &b, &c);

    enBuyuk = a;
    if (b > enBuyuk) enBuyuk = b;
    if (c > enBuyuk) enBuyuk = c;

    printf("En buyuk sayi: %.2lf\n", enBuyuk);
    return 0;
}