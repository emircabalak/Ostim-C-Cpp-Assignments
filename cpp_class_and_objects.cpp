#include <iostream>
#include <string>
using namespace std;
class Araba{
    public:
    string marka;
    int yil;
    int gunceldurum;
    private:
    float kilometre;
    float fiyat;
    public:
    Araba(string m, int y, int g = 0, float k=0, float f = 550000) :
        marka(m), yil(y),gunceldurum(2024-y), kilometre(k), fiyat(f) {}
    Araba():
        marka("Toyota"), gunceldurum(9), yil(2015), kilometre(85000), fiyat(750000){}
    void kilometrearttir(){
        kilometre += 15 ;
    }
    void kilometreazalt(){
        if(kilometre == 0){
            cout << "Araba duruyor!";
        }
        else if(kilometre < 15){
            kilometre = 0;
        }
        else{
            kilometre -= 15 ;
        }
    }
    void setFiyat(int f){
        fiyat = f;
    }
    float getFiyat() const {
        return fiyat;
    }
    void yazdir(){
        cout << "Marka: " << marka << endl << "Fiyat: " << fiyat << endl << "Yil: " << yil << endl;
        cout << "Mevcut Kilometre: " << kilometre << endl;
        cout << "Guncel eskilik durumu: " << gunceldurum << endl;
    }
};
int main(){
    Araba araba1("Skoda",2018);
    Araba araba2("BMW",2023,0,55000,950000);
    Araba araba3;
    araba1.kilometrearttir();
    araba3.kilometrearttir();
    araba3.kilometrearttir();
    araba2.kilometreazalt();
    araba2.kilometreazalt();
    araba3.kilometreazalt();
    araba1.yazdir();
    araba2.yazdir();
    araba3.yazdir();
}
