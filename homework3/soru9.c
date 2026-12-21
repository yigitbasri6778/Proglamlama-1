#include <stdio.h>

int main() {
    int low, high, number;
    printf("LOW, HIGH ve NUMBER degerlerini girin: ");
    scanf("%d %d %d", &low, &high, &number);

    if (number == 0) {
        printf("Sifira bolme hatasi!\n");
        return 1;
    }

    printf("%d ile %d arasinda %d ile bolunen sayilar:\n", low, high, number);
    for (int i = low; i <= high; i++) {
        if (i % number == 0) {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}