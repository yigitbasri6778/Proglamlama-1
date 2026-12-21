#include <stdio.h>

int main() {
    double sicaklik;
    printf("Sicakligi (Celsius) girin: ");
    scanf("%lf", &sicaklik);
    if (sicaklik < 0)
        printf("Sicaklik donma noktasinin altindadir.\n");
    else if (sicaklik > 0)
        printf("Sicaklik donma noktasinin ustundedir.\n");
    else
        printf("Sicaklik tam donma noktasindadir (0 C).\n");
    return 0;
}