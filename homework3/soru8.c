#include <stdio.h>

int main() {
    int low = 3, high = 9, sum = 0;
    for (int i = low; i <= high; i++) {
        sum += i;
    }
    printf("%d ile %d arasindaki sayilarin toplami: %d\n", low, high, sum);
    return 0;
}