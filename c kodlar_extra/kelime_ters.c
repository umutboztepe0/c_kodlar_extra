#include <stdio.h>
#include <string.h>

int main() {
    char kelime[100];
    int i, uzunluk;

    printf("Bir kelime girin: ");
    scanf("%s", kelime);

    uzunluk = strlen(kelime);

    printf("Kelimenin tersi: ");
    for(i = uzunluk - 1; i >= 0; i--) {
        printf("%c", kelime[i]);
    }
    printf("\n");

    return 0;
}
