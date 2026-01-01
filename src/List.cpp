/**
* List.cpp
* @description tek ve cift yönlü bağlı listelerin üye fonksiyonlarını icerir
* @course 2. ogretim A grubu
* @assignment odev-1
* @date 18.12.25
* @author Elanur Yavuz 
* elanur.yavuz@ogr.sakarya.edu.tr
*/
#include "List.hpp"
#include <iostream> 
using namespace std;

SekilDugum::SekilDugum(Sekil* s) {
    this->sekil = s;
    this->sonraki = nullptr;
}


ListDugum::ListDugum(int id) {
    this->bas = nullptr;
    this->dugumid = id;
    this->sonraki = nullptr;
    this->onceki = nullptr;
}