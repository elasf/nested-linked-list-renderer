/**
* Fonks.hpp
* @description fonks sınıfının baslık dosyası
* @course 2. ogretim A grubu
* @assignment odev-1
* @date 19.12.25
* @author Elanur Yavuz 
* elanur.yavuz@ogr.sakarya.edu.tr
*/
#ifndef FONKS_HPP
#define FONKS_HPP

#include "Ekran.hpp"
#include "List.hpp"
#include "Sekil.hpp"
#include <iostream>
#include <string>
using namespace std;

class Fonks{
private:
    Ekran ekran;
    ListDugum* listeBas;
    ListDugum* anlik;     
    SekilDugum* seciliSekil; 
    int listeSayac;
    
public:
    Fonks();
    ~Fonks(); 

    void gotoxy(int x, int y);
    void dosyadanOku(const string& dosyaAdi);
    void kaydet(const string& dosyaAdi);
    void listDugumEkle();
    void sekilEkle(Sekil* sekil);
    void sekilHareket(int dx, int dy);
    void ekranCiz();     
    void randomOlustur(); 
    void listNext(); 
    void listPrev(); 
    void dugumsil();    
    void sekilsil();    
    void anliksekil();  
    void sekilsecim();  
};

#endif