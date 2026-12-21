#include <stdio.h>

int main() {
    int a, b, ebob;
    printf("Iki pozitif tam sayi girin: ");
    scanf("%d %d", &a, &b);

    int x = (a < 0) ? -a : a;
    int y = (b < 0) ? -b : b;

    // Oklid Algoritmasi
    while (y != 0) {
        int temp = y;
        y = x % y;
        x = temp;
    }
    ebob = x;

    printf("%d ve %d sayilarinin EBOB'u (HCF): %d\n", a, b, ebob);
    return 0;
}