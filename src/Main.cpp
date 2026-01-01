/**
* Main.cpp
* @description programın giris ekranı ve ana mekanizmaları
* @course 2. ogretim A grubu
* @assignment odev-1
* @date 21.12.25
* @author Elanur Yavuz 
* elanur.yavuz@ogr.sakarya.edu.tr
*/
#include <iostream>
#include <conio.h>
#include <windows.h>
#include <ctime>
#include "Fonks.hpp"

using namespace std;


void hideCursor() {
    HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_CURSOR_INFO info;
    info.dwSize = 100;
    info.bVisible = FALSE;
    SetConsoleCursorInfo(h, &info);
}

int main() {
    system("mode con cols=130 lines=80");
    hideCursor();
    srand(time(NULL));

    Fonks app;
    cout<<"Merhaba! Lutfen yapmak istediginiz islemi seciniz:\n";
    cout << "1. Rastgele Olustur\n2. Dosya Oku\nSecim: ";
    char c = _getch();
    system("cls");
    
    if(c=='2') app.dosyadanOku("data.txt");
    else app.randomOlustur();
    
    bool run = true;
    while(run) {
        app.ekranCiz();
        char key = _getch();
        switch(key){
            case 'w': 
                app.sekilHareket(0, -1); 
                break;
                
            case 's': 
                app.sekilHareket(0, 1);
                break;

            case 'a': 
                app.sekilHareket(-1, 0); 
                break;

            case 'd': 
                app.sekilHareket(1, 0); 
                break;

            case 'q': 
                app.listPrev(); 
                break;

            case 'e': 
                app.listNext(); 
                break;
            
            case 'r': 
                app.dugumsil(); 
                system("cls");
                break; 
                
            case 'z': 
                app.sekilsil(); 
                break;
            case 'n': 
                app.sekilsecim(); 
                break;
            case 'k': 
                app.kaydet("data.txt"); 
                break;
            case 'x': 
                run = false; 
                break;
        }
    }
    return 0;
}