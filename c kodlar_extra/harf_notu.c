#include <stdio.h>

int main() {
    int i, dersSayisi;
    float toplam = 0.0;

    printf("Kaç ders notu gireceksiniz? ");
    scanf("%d", &dersSayisi);

    float notlar[dersSayisi];

    // Notlarý al
    for(i = 0; i < dersSayisi; i++) {
        printf("%d. ders notunu girin: ", i + 1);
        scanf("%f", &notlar[i]);
        toplam += notlar[i];
    }

    // Ortalama hesapla
    float ortalama = toplam / dersSayisi;
    printf("\nOrtalama: %.2f\n", ortalama);

    // Harf notu belirle
    char harf;
    if(ortalama >= 90)
        harf = 'A';
    else if(ortalama >= 80)
        harf = 'B';
    else if(ortalama >= 70)
        harf = 'C';
    else if(ortalama >= 60)
        harf = 'D';
    else
        harf = 'F';

    printf("Harf Notu: %c\n", harf);

    return 0;
}
