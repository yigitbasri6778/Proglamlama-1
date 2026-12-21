#include <stdio.h>

int main() {
    int n;
    printf("Bir tam sayi girin: ");
    scanf("%d", &n);
    if (n % 2 == 0)
        printf("%d cift sayidir.\n", n);
    else
        printf("%d tek sayidir.\n", n);
    return 0;
}