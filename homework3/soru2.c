#include <stdio.h>
#define PI 3.14159265359

int main() {
    double yaricap, alan;
    printf("Dairenin yaricapini girin: ");
    scanf("%lf", &yaricap);
    alan = PI * yaricap * yaricap;
    printf("Dairenin alani: %.2lf\n", alan);
    return 0;
}