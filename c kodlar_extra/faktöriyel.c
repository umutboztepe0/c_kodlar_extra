#include <stdio.h>

int main() {
    int sayi, i;
    unsigned long long faktoriyel = 1;

    printf("Pozitif bir sayý girin: ");
    scanf("%d", &sayi);

    if (sayi < 0) {
        printf("Negatif sayýlarýn faktöriyeli olmaz.\n");
    } else {
        for(i = 1; i <= sayi; i++) {
            faktoriyel *= i;
        }
        printf("%d! = %llu\n", sayi, faktoriyel);
    }

    return 0;
}
