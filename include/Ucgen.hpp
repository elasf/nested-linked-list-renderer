/**
* Ucgen.hpp
* @description ucgen sınıfının baslık dosyası
* @course 2. ogretim A grubu
* @assignment odev-1
* @date 17.12.25
* @author Elanur Yavuz 
* elanur.yavuz@ogr.sakarya.edu.tr
*/
#ifndef UCGEN_HPP
#define UCGEN_HPP
#include "Sekil.hpp"
#include <iostream>
using namespace std;

class Ucgen : public Sekil {
public:
    //genislik hesaplanacak
    Ucgen(int x, int y, int z, int yukseklik, char karakter);
    void draw(Ekran& ekran) override;
};

#endif