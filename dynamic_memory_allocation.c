#include <stdio.h>
int main(){
	printf("Bir sayi giriniz: ");
	int sayi,*ptr;
	scanf("%d",&sayi);
	while(sayi==0){
		printf("Sayi 0 olamaz, tekrar giriniz: ");
		scanf("%d",&sayi);
	}
	ptr = (int *)malloc(sayi * sizeof(int));
	printf("Bellek adresi: %p\nIlk deger: %d\nSon deger: %d",ptr,ptr[0],ptr[sayi-1]);
	free(ptr);
}
