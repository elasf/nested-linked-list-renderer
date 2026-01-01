/**
* Dikdortgen.cpp
* @description Sekil sınıfından türetilmis Dikdortgen sınıfının üye fonksiyonlarını icerir
* @course 2. ogretim A grubu
* @assignment odev-1
* @date 17.12.25
* @author Elanur Yavuz 
* elanur.yavuz@ogr.sakarya.edu.tr
*/
#include "Dikdortgen.hpp"
#include <iostream>
using namespace std;

Dikdortgen::Dikdortgen(int x, int y, int z, int genislik, int yukseklik, char karakter)
    : Sekil(x, y, z, genislik, yukseklik, 'D', karakter) {} //tipi manuel girdim

void Dikdortgen::draw(Ekran& ekran) {
    for (int i = 0; i < yukseklik; i++) {
        for (int j = 0; j < genislik; j++) {
            ekran.cakisma(x + j, y + i, z, karakter);
        }
    }
}