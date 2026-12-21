#include <stdio.h>

int main() {
    int low = 0, high = 100, step = 5;
    for (int i = low; i <= high; i += step) {
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}