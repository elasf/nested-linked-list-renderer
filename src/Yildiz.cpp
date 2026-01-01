/**
* Yildiz.cpp
* @description Sekil sınıfından türetilmis Yildiz sınıfının üye fonksiyonlarını icerir
* @course 2. ogretim A grubu
* @assignment odev-1
* @date 17.12.25
* @author Elanur Yavuz 
* elanur.yavuz@ogr.sakarya.edu.tr
*/
#include "Yildiz.hpp"
#include <iostream>
using namespace std;
#include <cmath> 
#include <cstdlib> 

Yildiz::Yildiz(int x, int y, int z, int yukseklik, char karakter)
    : Sekil(x, y, z, yukseklik, yukseklik, 'Y', karakter) {}

void Yildiz::draw(Ekran& ekran) {
    int merkez = yukseklik / 2;
    for (int i = 0; i < yukseklik; i++) {
        int uzaklik = abs(merkez - i);
        int satirGenisligi = yukseklik - (2 * uzaklik);
        
        // Ortalamak için
        int baslangicX = x + uzaklik;
        
        for (int j = 0; j < satirGenisligi; j++) {
            ekran.cakisma(baslangicX + j, y + i, z, karakter);
        }
    }
}