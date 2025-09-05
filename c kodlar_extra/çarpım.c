#include <stdio.h>

int main() {
    int sayi, i;

    printf("Çarpým tablosunu görmek istediðiniz sayýyý girin: ");
    scanf("%d", &sayi);

    printf("%d sayýsýnýn çarpým tablosu:\n", sayi);
    for(i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", sayi, i, sayi * i);
    }

    return 0;
}
