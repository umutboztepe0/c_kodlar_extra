#include <stdio.h>

int main() {
    int sayi, i, asal = 1;

    printf("Bir sayý girin: ");
    scanf("%d", &sayi);

    if (sayi < 2) {
        asal = 0;
    } else {
        for(i = 2; i <= sayi / 2; i++) {
            if (sayi % i == 0) {
                asal = 0;
                break;
            }
        }
    }

    if (asal)
        printf("%d bir asal sayýdýr.\n", sayi);
    else
        printf("%d asal sayý deðildir.\n", sayi);

    return 0;
}
