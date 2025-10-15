#include <stdio.h>
int main(){
	char metin[100];
	char kelime[15];
	printf("Metni girin: ");
    fgets(metin, sizeof(metin), stdin);
    printf("Kelimeyi girin: ");
    scanf("%s",kelime);
    int i,j,a,b,sayac;
    a=strlen(metin);
    b=strlen(kelime);
    for(i=0;i<a;i++){
    	if (metin[i]==kelime[0]){
    		for(j=1;j<b;j++){
                if (metin[i+j]!=kelime[j]) {
                    break;
                }
            }
            if(j==b){
            	sayac++;
			}	
		}
	}
	printf("'%s' kelimesi metinde %d kez geciyor.",kelime,sayac);
}
