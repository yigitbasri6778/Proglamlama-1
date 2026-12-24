#include <stdio.h>

int main() {
    char giris[201];
    char temiz[201];
    char ters[201];
    char cozulen[201];
    int i = 0, len = 0;

    printf("Giris: ");
    fgets(giris, sizeof(giris), stdin);

    while (giris[i] != '\0' && giris[i] != '\n') {
        char c = giris[i];
        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
            temiz[len++] = c;
        }
        i++;
    }
    temiz[len] = '\0';

    for (i = 0; i < len; i++) {
        ters[i] = temiz[len - 1 - i];
    }
    ters[len] = '\0';

    for (i = 0; i < len; i++) {
        char c = ters[i];
        if (c == 'a') {
            cozulen[i] = 'z';
        } else if (c == 'A') {
            cozulen[i] = 'Z';
        } else {
            cozulen[i] = c - 1;
        }
    }
    cozulen[len] = '\0';

    printf("Temiz Metin   : %s\n", temiz);
    printf("Ters Metin    : %s\n", ters);
    printf("Cozulen Mesaj : %s\n", cozulen);

    return 0;
}