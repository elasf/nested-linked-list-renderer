#include "Ucgen.hpp"
#include <iostream>
using namespace std;

Ucgen::Ucgen(int x, int y, int z, int yukseklik, char karakter)
    : Sekil(x, y, z, (yukseklik * 2) - 1, yukseklik, 'U', karakter) {}

void Ucgen::draw(Ekran& ekran) {
    int merkez = x + yukseklik - 1; // tepe noktası x
    for (int i = 0; i < yukseklik; i++) {
        
        for (int j = merkez - i; j <= merkez + i; j++) {
            ekran.cakisma(j, y + i, z, karakter);
        }
    }
}