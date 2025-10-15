#include <stdio.h>
#include <ctype.h>
#include <stdlib.h> 
#include <locale.h>
int main(){
	setlocale(LC_ALL, "Turkish");
	char *metin;
	int i =0;
	int boyut;
	printf("Metin boyutunu giriniz: ");
    scanf(" %d", &boyut);
    getchar();
    metin = (char*)malloc(boyut * sizeof(char));
	printf("Bir metin giriniz: ");
    fgets(metin, boyut, stdin); 
    while (metin[i] != '\0'){
    	if(isupper(metin[i])){
    		metin[i] = tolower(metin[i]);
		}
		i++;
	}
	printf("Küçük harflerle metin: %s", metin);
	free(metin);
}
