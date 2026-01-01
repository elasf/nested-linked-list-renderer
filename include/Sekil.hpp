/**
* Sekil.hpp
* @description sekil sınıfının baslık dosyası
* @course 2. ogretim A grubu
* @assignment odev-1
* @date 17.12.25
* @author Elanur Yavuz 
* elanur.yavuz@ogr.sakarya.edu.tr
*/
#ifndef SEKIL_HPP
#define SEKIL_HPP
#include "Ekran.hpp"
#include <iostream>
using namespace std;

class Sekil {
protected:
    int x, y, z;
    int genislik, yukseklik;
    char tip;      
    char karakter; // çizerken kullanılacak karakterler

public:
    Sekil(int x, int y, int z, int genislik, int yukseklik, char tip, char karakter);
    virtual ~Sekil() {} 

    virtual void draw(Ekran& ekran) = 0;
    void hareket(int dx, int dy);

    int getX() const { return x; }
    int getY() const { return y; }
    int getZ() const { return z; }
    int getGenislik() const { return genislik; }
    int getYukseklik() const { return yukseklik; }
    char getTip() const { return tip; }
    char getKarakter() const { return karakter; }
};

#endif