#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int main() {
    char isim[7],soyad[7],gecici[7];
    printf("Lutfen isminizi 6 harften fazla olmayacak sekilde giriniz : ");
    while(1){
    scanf("%s", isim);
    if (strlen(isim) <= 6) {
        break;
    } else {
        printf("Isminizi 6 harften daha kisa olacak sekilde tekrar giriniz : ");
    }}
    for (int i = strlen(isim); i < 6; i++) {
        isim[i] = '\0';
    }
    strcpy(gecici,isim);
    printf("Lutfen soy isminizi 6 harften fazla olmayacak sekilde giriniz : ");
    while(1){
    scanf("%s", soyad);
    if (strlen(soyad) <= 6) {
        break;
    } else {
        printf("Soy isminizi 6 harften daha kisa olacak sekilde tekrar giriniz : ");
    }}
    for (int i = strlen(soyad); i < 6; i++) {
        soyad[i] = '\0';
    }
    strcpy(isim,gecici);
    printf("Isminizin boyutu : %d\n",strlen(isim));
    printf("Soy isminizin boyutu : %d\n",strlen(soyad));
	int birlesimBoyutu = strlen(isim) + strlen(soyad) + 3;
	char *birlesim = (char *)malloc(birlesimBoyutu * sizeof(char));
	strcpy(birlesim, isim);
    strcat(birlesim, " ");
    strcat(birlesim, soyad);
    printf("Isim ve soy isminiz: %s\n", birlesim);
    for (int i = 0; birlesim[i] != '\0'; i++) {
        birlesim[i] = toupper(birlesim[i]);
    }
	printf("Sizin kimliginiz :%s",birlesim);
    free(birlesim);
}
