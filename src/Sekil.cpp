#include "Sekil.hpp"
#include <iostream>
using namespace std;

Sekil::Sekil(int x, int y, int z, int genislik, int yukseklik, char tip, char karakter) {
    this->x = x;
    this->y = y;
    this->z = z;
    this->genislik = genislik;
    this->yukseklik = yukseklik;
    this->tip = tip;
    this->karakter = karakter;
}

void Sekil::hareket(int dx, int dy) {
    x += dx;
    y += dy;
}