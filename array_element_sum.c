#include <stdio.h>
void sayigirisi(int *dizi2) {
    printf("10 tane sayi giriniz:\n");
    for (int i=0;i<10;i++) {
        scanf("%d",&dizi2[i]);
    }
}
int topla(int *dizi2,int a,int b) {
    if (a < 0 || a >= 10 || b < 0 || b >= 10) {
        printf("Gecersiz giris\n");
    }
    return dizi2[a]+dizi2[b];
}
int main() {
    int dizi[10],a,b,toplam;
    int *ptr = dizi; 
    sayigirisi(ptr);
    printf("0 ile 9 arasýnda toplanacak 2 eleman sirasini giriniz:\n");
    scanf("%d%d",&a,&b);
	toplam = topla(ptr,a, b);
    printf("%d. eleman ile %d. elemantlarin toplami : %d\n",a,b,toplam);
}
