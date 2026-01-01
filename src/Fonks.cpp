/**
* Fonks.cpp
* @description listeler ve sekillerde yapacagımız islemleri icerir
* @course 2. ogretim A grubu
* @assignment odev-1
* @date 20.12.25
* @author Elanur Yavuz 
* elanur.yavuz@ogr.sakarya.edu.tr
*/
#include "Fonks.hpp"
#include "Dikdortgen.hpp"
#include "Ucgen.hpp"
#include "Yildiz.hpp"
#include <iostream>
#include <fstream>
#include <cstdlib> 
#include <ctime> 
#include <windows.h> 
#include <string> 

using namespace std;

void Fonks::gotoxy(int x, int y) { //konumlandırma
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}


Fonks::Fonks() {
    listeBas=nullptr; anlik=nullptr; seciliSekil=nullptr; listeSayac=0;}

Fonks::~Fonks() { 
    while(listeBas){ anlik=listeBas; dugumsil(); } }


void Fonks::listDugumEkle(){
    listeSayac++;
    ListDugum* yeni = new ListDugum(listeSayac);
    if(!listeBas){ 
        listeBas = yeni; 
        anlik = listeBas; 
    } else {
        ListDugum* t = listeBas; 
        while(t->sonraki) t=t->sonraki;
        t->sonraki = yeni; yeni->onceki = t;
        anlik = yeni; //anlik yerimizi guncel tutuyoruz
    }
}

void Fonks::sekilEkle(Sekil *s){
    if(anlik == nullptr) return;
    SekilDugum* yeni = new SekilDugum(s);
    yeni->sonraki = anlik->bas;
    anlik->bas = yeni;
    seciliSekil = yeni;
}


void Fonks::dosyadanOku(const string& dosyaAdi){
    ifstream dosya(dosyaAdi.c_str());
    if(!dosya.is_open()){
        randomOlustur(); 
        return; }
    
    while(listeBas) { 
        anlik=listeBas; dugumsil(); } 
    

    listeSayac = 0;
    char tip;
    while(dosya >> tip){
        if(tip == 'K'){ int id; dosya >> id; listDugumEkle(); } 
        else { 
            int x, y, z, h, w; char k;
            dosya >> x >> y >> z >> h >> w >> k;
            if(tip == 'D') sekilEkle(new Dikdortgen(x, y, z, w, h, k));
            else if(tip == 'U') sekilEkle(new Ucgen(x, y, z, h, k));
            else if(tip == 'Y') sekilEkle(new Yildiz(x, y, z, h, k));
        }
    }
    dosya.close(); anlik = listeBas; anliksekil();
}

void Fonks::kaydet(const string& dosyaAdi){
    ofstream dosya(dosyaAdi.c_str());
    if (!dosya.is_open()) return;
    ListDugum* tmp = listeBas;
    while(tmp){
        dosya << "K " << tmp->dugumid << endl;
        SekilDugum* s = tmp->bas;
        while(s){
            Sekil* sk = s->sekil;
            dosya << sk->getTip() << " " << sk->getX() << " " << sk->getY() << " " << sk->getZ() << " "
                  << sk->getYukseklik() << " " << sk->getGenislik() << " " << sk->getKarakter() << endl;
            s = s->sonraki;
        }
        tmp = tmp->sonraki;
    }
    dosya.close();
}


void Fonks::randomOlustur(){
    while(listeBas) { anlik=listeBas; dugumsil(); } listeSayac=0;
    char s[] = {'*', '#', '+', '@', '$', '%'};
    
    for(int i=0; i<20; i++){ // 20 Grup
        listDugumEkle();
  
        int adet = (rand() % 6) + 2; // 2-7 arası şekil
        
        for(int j=0; j<adet; j++){
            int tip = rand() % 3; //3 tip seklimiz var
            int x = rand() % (Ekran::genislik - 10); //ekranı daralttık
            int y = rand() % (Ekran::yukseklik - 6);
            int z = rand() % 20; //derinlik random
            char k = s[rand()%6]; //6 cesit karakter
            
            int h = (rand() % 3) + 3; // 3,4,5 piksel yükseklik

            if(tip==0){ 
                sekilEkle(new Dikdortgen(x,y,z, (rand()%3)+3, h, k));
            } else if(tip==1) {
                sekilEkle(new Ucgen(x,y,z, h, k));
            } else {
                sekilEkle(new Yildiz(x,y,z, (h%2==0?h+1:h), k));
            }
        }
    }
    anlik = listeBas; anliksekil();
}


void Fonks::sekilHareket(int dx, int dy){
    if(anlik && seciliSekil){
        seciliSekil->sekil->hareket(dx, dy);
    }
}

//panel ayarları
void Fonks::ekranCiz(){

    ekran.clear();
    if(anlik != nullptr) { //konsola seçili grubu çizdir
        SekilDugum* s = anlik->bas;
        while(s){ s->sekil->draw(ekran); s = s->sonraki; }
    }

    gotoxy(0,0);

    cout << "---------------------------------------------------------------------------" << endl;
    cout << " [WASD]: Tasi | [N]: Sekil Sec | [Z]: Sekil Sil | [R]: Grup Sil            " << endl;
    cout << " [Q/E] : Grup | [K]: Kaydet    | [X]: Cikis     | AKTIF GRUP: ";
    if(anlik) cout << anlik->dugumid << "  "; else cout << "-  ";
    cout << endl;
    cout << "---------------------------------------------------------------------------" << endl;

    int yPos = 4; 
    ListDugum* l = listeBas;
    
    while(l != nullptr) {
        int adet = 0;
        SekilDugum* s = l->bas;
        while(s) { adet++; s=s->sonraki; }
        
        bool secili = (l == anlik);
        
        gotoxy(0, yPos);
        if(secili){
            cout << "***********";
        } else {
            cout << "+---------+";
        }
  
        if(secili){
            cout << " <---"<<adet<<" SEKIL";
        } else{ 
            cout << "                       ";
        } 
        
        gotoxy(0, yPos+1);
    
        if (secili){
            cout << "*";}
        else{
            cout << "|";}
        cout << " GRUP: " << l->dugumid;
        if(l->dugumid < 10){
            cout << " ";}
        if(l->dugumid < 100){ 
            cout << " ";}
        if (secili){
            cout << "*";}
        else{
            cout << "|";}

        gotoxy(0, yPos+2);
        if(secili){
             cout << "***********"; 
        } else {
             cout << "+---------+";
        }
        
        yPos += 3;
        l = l->sonraki;
    }
    
 
    for(int k=0; k<5; k++) { 
        gotoxy(0, yPos + k); cout << "                                    "; 
    
    }

    int offX = 40;
    int offY = 4;  
    gotoxy(offX, offY);
    for(int k=0; k<Ekran::genislik+2; k++){
        cout << "#";
    }
    
    for(int i=0; i<Ekran::yukseklik; i++){
        gotoxy(offX, offY + 1 + i);
        cout << "#"; 
        for(int j=0; j<Ekran::genislik; j++){
            cout << ekran.getPixel(i, j);
        }
        cout << "#"; 
    }
    
    gotoxy(offX, offY + 1 + Ekran::yukseklik);
    for(int k=0; k<Ekran::genislik+2; k++) cout << "#";
 
    gotoxy(0, offY + Ekran::yukseklik + 3);
}


void Fonks::listNext(){
    if(anlik && anlik->sonraki){ 
        anlik=anlik->sonraki; anliksekil(); 
    }
}

void Fonks::listPrev(){ 
    if(anlik && anlik->onceki){ 
        anlik=anlik->onceki; anliksekil(); 
    }
}
void Fonks::anliksekil(){ 
    if(anlik && anlik->bas){ 
        seciliSekil=anlik->bas; 
    } else {
        seciliSekil=nullptr; 
    }
}
void Fonks::sekilsecim(){ 
    if(seciliSekil && seciliSekil->sonraki){
    seciliSekil=seciliSekil->sonraki; } 
    else if(anlik){ seciliSekil=anlik->bas; }
}

void Fonks::sekilsil(){
    if(!anlik || !seciliSekil) return;
    SekilDugum* sil = seciliSekil;
    if(sil == anlik->bas){
        anlik->bas = sil->sonraki; 
        seciliSekil = anlik->bas;
    } else {
        SekilDugum* p = anlik->bas; 
        while(p && p->sonraki!=sil) p=p->sonraki;
        if(p){ 
            p->sonraki = sil->sonraki;

            if(p->sonraki){
                seciliSekil = p->sonraki;
            } else {
                seciliSekil = anlik->bas;
            }
        
        }
    }
    delete sil->sekil; 
    delete sil;
}

void Fonks::dugumsil(){
    if(!anlik) return;
    ListDugum* sil = anlik;

    if(sil == listeBas){
        listeBas = sil->sonraki;
    }
    if(sil->onceki){
        sil->onceki->sonraki = sil->sonraki;
    }
    if(sil->sonraki){
        sil->sonraki->onceki = sil->onceki;
    }
    if(sil->sonraki){
        anlik = sil->sonraki;
    } else {
        anlik = sil->onceki;
    }
    if(!anlik) listeBas = nullptr;
    while(sil->bas){ 
        SekilDugum* temp = sil->bas; 
        sil->bas = sil->bas->sonraki; 
        delete temp->sekil; 
        delete temp; }
    
    delete sil; 
    anliksekil();
}