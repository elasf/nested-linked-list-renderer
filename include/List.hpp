/**
* List.hpp
* @description liste sınıfının baslık dosyası
* @course 2. ogretim A grubu
* @assignment odev-1
* @date 18.12.25
* @author Elanur Yavuz 
* elanur.yavuz@ogr.sakarya.edu.tr
*/
#ifndef LIST_HPP
#define LIST_HPP
#include "Sekil.hpp"
#include <iostream>
using namespace std;

// sekiller icin linked list
struct SekilDugum {
    Sekil* sekil;
    SekilDugum* sonraki;
    SekilDugum(Sekil* s);
};

// gruplar için doubly linked
struct ListDugum {
    SekilDugum* bas;
    int dugumid;
    ListDugum* sonraki;
    ListDugum* onceki;
    ListDugum(int id);
};

#endif