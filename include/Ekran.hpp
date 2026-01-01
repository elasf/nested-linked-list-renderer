/**
* Ekran.hpp
* @description ekran sınıfının baslık dosyası
* @course 2. ogretim A grubu
* @assignment odev-1
* @date 17.12.25
* @author Elanur Yavuz 
* elanur.yavuz@ogr.sakarya.edu.tr
*/
#ifndef EKRAN_HPP
#define EKRAN_HPP
#include <iostream>
using namespace std;

class Ekran {
public:
    static const int genislik = 80;  
    static const int yukseklik = 25; 

private:
    char matris[yukseklik][genislik];
    int zBuffer[yukseklik][genislik];

public:
    Ekran();
    void clear();
    void cakisma(int x, int y, int z, char sembol);
    char getPixel(int i, int j) const; 
};

#endif