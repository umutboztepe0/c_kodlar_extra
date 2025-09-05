#include <stdio.h>

#define MAX_DERS 100

int main() {
    int secim;
    int dersSayisi = 0;
    float notlar[MAX_DERS];
    char devam = 'E';

    do {
        printf("\n--- Mini Öðrenci Yönetim Sistemi ---\n");
        printf("1. Ders Notu Ekle\n");
        printf("2. Ortalama Hesapla ve Harf Notu Göster\n");
        printf("3. Tüm Notlarý Göster\n");
        printf("4. Çýkýþ\n");
        printf("Seçiminizi girin: ");
        scanf("%d", &secim);

        switch(secim) {
            case 1:
                if(dersSayisi < MAX_DERS) {
                    printf("Ders notunu girin: ");
                    scanf("%f", &notlar[dersSayisi]);
                    dersSayisi++;
                    printf("Not eklendi.\n");
                } else {
                    printf("Maksimum ders sayýsýna ulaþýldý.\n");
                }
                break;

            case 2:
                if(dersSayisi == 0) {
                    printf("Önce not ekleyin.\n");
                } else {
                    float toplam = 0;
                    for(int i = 0; i < dersSayisi; i++) {
                        toplam += notlar[i];
                    }
                    float ortalama = toplam / dersSayisi;
                    char harf;

                    if(ortalama >= 90) harf = 'A';
                    else if(ortalama >= 80) harf = 'B';
                    else if(ortalama >= 70) harf = 'C';
                    else if(ortalama >= 60) harf = 'D';
                    else harf = 'F';

                    printf("Ortalama: %.2f\n", ortalama);
                    printf("Harf Notu: %c\n", harf);
                }
                break;

            case 3:
                if(dersSayisi == 0) {
                    printf("Hiç not eklenmedi.\n");
                } else {
                    printf("Tüm notlar:\n");
                    for(int i = 0; i < dersSayisi; i++) {
                        printf("%d. Not: %.2f\n", i+1, notlar[i]);
                    }
                }
                break;

            case 4:
                printf("Programdan çýkýlýyor...\n");
                break;

            default:
                printf("Geçersiz seçim, tekrar deneyin.\n");
        }

    } while(secim != 4);

    return 0;
}
