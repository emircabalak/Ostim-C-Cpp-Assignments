#include <stdio.h>
int main(){
	printf("Dizi eleman sayisini giriniz: ");
	int sayi,deger,*ptr;
	scanf("%d",&sayi);
	int dizi[sayi];
	for(int i=0;i<sayi;i++){
		printf("Dizinin %d. elemanini giriniz: ",i+1);
		scanf("%d",&dizi[i]);
	}
	printf("Aranacak degeri giriniz: ");
	scanf("%d",&deger);
	for(int j=0;j<sayi;j++){
			if(dizi[j]==deger){
				ptr=&dizi[j];
				printf("Deger %d. konumda bulundu.",ptr-dizi);
				break;
			}
			if(j==sayi-1){
				printf("Dizide boyle bir sayi bulunmamaktadir.");
			}
	}
}
