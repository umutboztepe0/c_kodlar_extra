#include <stdio.h>

int main() {
    int n, i, toplam = 0;

    printf("Kaç sayý gireceksiniz? ");
    scanf("%d", &n);

    int dizi[n];

    for(i = 0; i < n; i++) {
        printf("%d. sayýyý girin: ", i + 1);
        scanf("%d", &dizi[i]);
        toplam += dizi[i];
    }

    float ortalama = toplam / (float)n;

    printf("Toplam: %d\n", toplam);
    printf("Ortalama: %.2f\n", ortalama);

    return 0;
}
