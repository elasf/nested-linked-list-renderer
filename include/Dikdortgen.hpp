/**
* Dikdortgen.hpp
* @description dikdortgen sınıfının baslık dosyası
* @course 2. ogretim A grubu
* @assignment odev-1
* @date 17.12.25
* @author Elanur Yavuz 
* elanur.yavuz@ogr.sakarya.edu.tr
*/
#ifndef DIKDORTGEN_HPP
#define DIKDORTGEN_HPP
#include "Sekil.hpp"
#include <iostream>
using namespace std;

class Dikdortgen : public Sekil {
public:

    Dikdortgen(int x, int y, int z, int genislik, int yukseklik, char karakter);
    void draw(Ekran& ekran) override;
};

#endif