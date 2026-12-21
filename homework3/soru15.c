#include <stdio.h>

int main() {
    int n;
    printf("n degerini girin: ");
    scanf("%d", &n);

    for (int i = n; i >= 1; i--) {
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}