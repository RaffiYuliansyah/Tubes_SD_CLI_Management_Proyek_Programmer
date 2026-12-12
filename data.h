#ifndef DATA
#define DATA

#include <iostream>
using namespace std;

//Struktur data MLL, 


//Fungsi Prosedur Menu
void menuUtama(int &option);
void menuProgrammer();
void menuProyek();
void menuTugas();
void showSummary();
void showInfoInMenu();

//Fungsi Prosedur CRUD Pengelolaan Programmer
    void tampilkan_programmer(); //Read
    void tambahkan_programmer(); //Create
    void edit_programmer(); //Update
    void hapus_programmer(); //Delete

//Fungsi Prosedur CRUD Pengelolaan Proyek
    void tampilkan_proyek(); //Read 
    void tambahkan_proyek(); //Create
    void edit_proyek();//Update
    void hapus_proyek();//Delete

//Fungsi Prosedur CRUD Pengelolaan Tugas
    void tampilkan_tugas(); //Read 
    void tambahkan_tugas(); //Create
    void edit_tugas(); //Update
    void hapus_tugas(); //Delete

#endif