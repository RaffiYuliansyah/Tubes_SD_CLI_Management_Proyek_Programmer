#ifndef DATA
#define DATA

#include <iostream>
using namespace std;

//Struktur data MLL SLL BST Pointer

typedef struct programmer *address_programmer;
typedef struct proyek *address_proyek;

struct infoProgrammer{
    string id_programmer;
    string nama_programmer;
    string role;
    string status_kerja;
    string handle_project;
};

struct programmer{
    infoProgrammer info;
    address_programmer next;
};

struct infoProyek{
    string id_proyek;
    string nama_proyek;
    string status_selesai;
};

struct proyek{
    infoProyek info;
    address_proyek next;
};

struct ListProgrammer{
    address_programmer first;
};

struct ListProyek{
    address_proyek first;
};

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

#endif