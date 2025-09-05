#include <stdio.h>
#include <stdlib.h>

#define DOSYA_ADI "hesap.txt"

void bakiyeGoster() {
    FILE *fp = fopen(DOSYA_ADI, "r");
    float bakiye;
    if (fp == NULL) {
        printf("Henüz hesap oluþturulmamýþ.\n");
        return;
    }
    fscanf(fp, "%f", &bakiye);
    fclose(fp);
    printf("Güncel bakiyeniz: %.2f TL\n", bakiye);
}

void paraYatir() {
    FILE *fp = fopen(DOSYA_ADI, "r+");
    float bakiye, miktar;
    if (fp == NULL) {
        printf("Henüz hesap oluþturulmamýþ.\n");
        return;
    }
    fscanf(fp, "%f", &bakiye);
    printf("Yatýrmak istediðiniz miktarý girin: ");
    scanf("%f", &miktar);
    bakiye += miktar;
    freopen(DOSYA_ADI, "w", fp);
    fprintf(fp, "%.2f", bakiye);
    fclose(fp);
    printf("%.2f TL yatýrýldý.\n", miktar);
}

void paraCek() {
    FILE *fp = fopen(DOSYA_ADI, "r+");
    float bakiye, miktar;
    if (fp == NULL) {
        printf("Henüz hesap oluþturulmamýþ.\n");
        return;
    }
    fscanf(fp, "%f", &bakiye);
    printf("Çekmek istediðiniz miktarý girin: ");
    scanf("%f", &miktar);
    if(miktar > bakiye) {
        printf("Yetersiz bakiye.\n");
    } else {
        bakiye -= miktar;
        freopen(DOSYA_ADI, "w", fp);
        fprintf(fp, "%.2f", bakiye);
        printf("%.2f TL çekildi.\n", miktar);
    }
    fclose(fp);
}

void hesapOlustur() {
    FILE *fp = fopen(DOSYA_ADI, "w");
    if (fp == NULL) {
        printf("Hesap oluþturulamadý.\n");
        return;
    }
    float bakiye = 0.0;
    fprintf(fp, "%.2f", bakiye);
    fclose(fp);
    printf("Hesap oluþturuldu. Baþlangýç bakiyesi: 0.00 TL\n");
}

int main() {
    int secim;
    do {
        printf("\n--- Mini Banka Hesap Sistemi ---\n");
        printf("1. Hesap Oluþtur\n");
        printf("2. Bakiye Görüntüle\n");
        printf("3. Para Yatýr\n");
        printf("4. Para Çek\n");
        printf("5. Çýkýþ\n");
        printf("Seçiminizi girin: ");
        scanf("%d", &secim);

        switch(secim) {
            case 1: hesapOlustur(); break;
            case 2: bakiyeGoster(); break;
            case 3: paraYatir(); break;
            case 4: paraCek(); break;
            case 5: printf("Programdan çýkýlýyor...\n"); break;
            default: printf("Geçersiz seçim.\n");
        }

    } while(secim != 5);

    return 0;
}
