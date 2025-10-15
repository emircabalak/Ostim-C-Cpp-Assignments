#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct Araba {
    char marka[20];
    int yil;
    float fiyat;
};
int main() {
    int a;
    printf("Kac adet araba bilgisi gireceksiniz? : ");
    scanf("%d", &a);
    struct Araba *dizi = (struct Araba*)malloc(a * sizeof(struct Araba));
    for (int i=0;i<a;i++) {
    	printf("%d. Araba bilgilerini giriniz (Marka Yil Fiyat):\n",i+1);
        scanf("%s %d %f", &dizi[i].marka, &dizi[i].yil, &dizi[i].fiyat);
        if (dizi[i].yil < 1885 || dizi[i].yil > 2024 || dizi[i].fiyat <= 0) {
            printf("Hatali veri girdiniz. Lutfen tekrar girin.\n");
            i--;
        }
    }
    for (int i=0;i<a-1;i++) {
        for (int j=i+1;j<a;j++) {
            if (strcmp(dizi[i].marka, dizi[j].marka)>0) {
                struct Araba gecici=dizi[i];
                dizi[i]=dizi[j];
                dizi[j]=gecici;
            }
        }
    }
    printf("Siralama sonucu:\n");
    printf("Marka\tYil\tFiyat\n");
    for (int i=0;i<a;i++) {
        printf("%s\t%d\t%.2f\n", dizi[i].marka, dizi[i].yil, dizi[i].fiyat);	
    }
    free(dizi);
}

