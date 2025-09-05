#include <stdio.h>

int main() {
    int sayi1, sayi2, toplam;

    printf("Ýlk sayýyý girin: ");
    scanf("%d", &sayi1);

    printf("Ýkinci sayýyý girin: ");
    scanf("%d", &sayi2);

    toplam = sayi1 + sayi2;

    printf("Toplam: %d\n", toplam);

    return 0;
}
