#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
struct Araba {
	string marka;
	float fiyat;
	float yil;
};
int main() {
	int sayi;
	cout << "kac adet araba bilgisi gireceksiniz? : ";
	cin >> sayi;
	vector<Araba> a;
	for (int i = 0; i < sayi; i++) {
		Araba araba;
		cout << i + 1 << ". arabayi giriniz (marka,fiyat,yil): ";
		cin >> araba.marka >> araba.fiyat >> araba.yil;
		if (araba.fiyat < 0 || araba.yil < 1885 || araba.yil>2024) {
			cout << "Hatali araba degeri girdiniz, lutfen tekrar giriniz :" << endl;
			i--;
		}
		else {
			a.push_back(araba);
		}
	}
	sort(a.begin(), a.end(), [](const Araba& a, const Araba& b) {
		return a.marka < b.marka;
		});
	for (const Araba& araba : a) {
		cout << "Marka: " << araba.marka << ", Fiyat: " << araba.fiyat << ", Yil: " << araba.yil << endl;
	}
}
