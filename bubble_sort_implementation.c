#include <stdio.h>
int main() {
    printf("Eleman sayisini giriniz : ");
    int a;
    scanf("%d", &a);
    int dizi[a];
    printf("%d tane sayi giriniz:\n", a);
    for (int *b = dizi; b < dizi + a; b++) {
        printf("eleman - %d : ", b - dizi);
        scanf("%d", b);
    }
    for (int i = 0; i < a - 1; i++) {
        for (int j = 0; j < a - i - 1; j++) {
            if (dizi[j] > dizi[j + 1]) {
                int c = dizi[j];
                dizi[j] = dizi[j + 1];
                dizi[j + 1] = c;
            }
        }
    }
    printf("Siralama sonrasi elemanlar:\n");
    for (int *b = dizi; b < dizi + a; b++) {
        printf("eleman - %d : %d\n", b - dizi, *b);
    }
}
