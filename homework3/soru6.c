#include <stdio.h>

int main() {
    double feet, cm;
    printf("Uzunlugu feet cinsinden girin: ");
    scanf("%lf", &feet);
    cm = feet * 30.48;
    printf("%.2lf feet = %.2lf cm\n", feet, cm);
    return 0;
}