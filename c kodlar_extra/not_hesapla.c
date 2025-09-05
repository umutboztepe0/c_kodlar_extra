#include <stdio.h>

int main() {
    int not1, not2, not3;
    float ortalama;

    printf("1. notu girin: ");
    scanf("%d", &not1);
    printf("2. notu girin: ");
    scanf("%d", &not2);
    printf("3. notu girin: ");
    scanf("%d", &not3);

    ortalama = (not1 + not2 + not3) / 3.0;

    printf("Ortalama: %.2f\n", ortalama);

    if (ortalama >= 90)
        printf("Harf Notu: A\n");
    else if (ortalama >= 80)
        printf("Harf Notu: B\n");
    else if (ortalama >= 70)
        printf("Harf Notu: C\n");
    else if (ortalama >= 60)
        printf("Harf Notu: D\n");
    else
        printf("Harf Notu: F\n");

    return 0;
}
