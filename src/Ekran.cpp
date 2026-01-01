/**
* Ekran.cpp
* @description Konsol ekranını temsil eden Ekran sınıfının üye fonksiyonlarını icerir
* @course 2. ogretim A grubu
* @assignment odev-1
* @date 17.12.25
* @author Elanur Yavuz 
* elanur.yavuz@ogr.sakarya.edu.tr
*/
#include "Ekran.hpp"

Ekran::Ekran() {
    clear();
}

void Ekran::clear() {
    for (int i = 0; i < yukseklik; i++) {
        for (int j = 0; j < genislik; j++) {
            matris[i][j] = ' '; //temmizleyip z değerini düşük giriyoruz
            zBuffer[i][j] = -999; 
        }
    }
}

void Ekran::cakisma(int x, int y, int z, char sembol) {
    // sınır kontrolü
    if (x >= 0 && x < genislik && y >= 0 && y < yukseklik) {
        if (z >= zBuffer[y][x]) {
            matris[y][x] = sembol;
            zBuffer[y][x] = z;
        }
    }
}

char Ekran::getPixel(int i, int j) const { //sınır dışı değilse döndür
    if (i >= 0 && i < yukseklik && j >= 0 && j < genislik) {
        return matris[i][j];
    }
    return ' ';
}