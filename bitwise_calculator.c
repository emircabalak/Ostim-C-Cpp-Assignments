#include <stdio.h>
int cevirme(int n,char char2[]) {
    char char1[32];
    int i=0,x=0;
    while (n > 0) {
        char1[i] = n % 2 + '0';
        n = n / 2;
        i++;
    }
    for(i;i<14;i++){
    	char1[i]='0';
	}
    int c=i;
	for(i=i-1;i>=0;i--){
		char2[x]=char1[i];
		x++;
	}
    char2[x] = '\0';
    return 0;
}
void andk(char char1[],char char2[],char char3[]){
	for(int i=0;i<14;i++){
		if(char1[i]=='1' && char2[i]=='1'){char3[i]='1';}
	else{char3[i]='0';}
}
}
void ork(char char1[],char char2[],char char3[]){
	for(int i=0;i<14;i++){
		if(char1[i]=='0' && char2[i]=='0'){char3[i]='0';}
	else{char3[i]='1';}
}
}
void xork(char char1[],char char2[],char char3[]){
	for(int i=0;i<14;i++){
		if ((char1[i]=='0' && char2[i]=='0') || (char1[i]=='1' && char2[i]=='1')) {char3[i]='0';}
	else{char3[i]='1';}
}
}
int main(){
	printf("16000'den kucuk 2 tane pozitif sayi giriniz :");
	int a,b,c;
	char char1[32],char2[32],char3[32];
	scanf("%d%d",&a,&b);
	while(a<0 || a>16000){
		printf("Ilk sayiyi yanlis girdiniz, tekrar giriniz :");
		scanf("%d",&a);
	}
	while(b<0 || b>16000){
		printf("Ikinci sayiyi yanlis girdiniz, tekrar giriniz :");
		scanf("%d",&b);
	}
	cevirme(a,char1);
	printf("%s\n",char1);
	cevirme(b,char2);
	printf("%s\n",char2);
	printf("Yapilacak islemi seciniz :\n");
	printf("1-AND, 2-OR, 3-XOR :\n");
	scanf("%d",&c);
	if(c==1){
		andk(char1,char2,char3);
		printf("Sonuc : %s",char3);
	}
	if(c==2){
		ork(char1,char2,char3);
		printf("Sonuc : %s",char3);
	}
	if(c==3){
		xork(char1,char2,char3);
		printf("Sonuc : %s",char3);
	}
} 
