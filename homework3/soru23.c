#include <stdio.h>

int main() {
    int n, orijinal, ters = 0, kalan;
    printf("Bir tam sayi girin: ");
    scanf("%d", &n);

    orijinal = n;
    if (n < 0) {
        printf("%d palindrom degildir.\n", orijinal);
        return 0;
    }

    while (n != 0) {
        kalan = n % 10;
        ters = ters * 10 + kalan;
        n /= 10;
    }

    if (orijinal == ters)
        printf("%d palindrom sayidir.\n", orijinal);
    else
        printf("%d palindrom degildir.\n", orijinal);

    return 0;
}