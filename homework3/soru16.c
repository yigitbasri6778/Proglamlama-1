#include <stdio.h>

int main() {
    int toplam = 0;
    printf("1000 ile 2000 arasindaki cift sayilar:\n");
    for (int i = 1000; i <= 2000; i += 2) {
        printf("%d ", i);
        toplam += i;
    }
    printf("\nToplam: %d\n", toplam);
    return 0;
}