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
    address_proyek punyaProyek;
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

struct listProgrammer{
    address_programmer first;
};

struct listProyek{
    address_proyek first;
};

//Fungsi Prosedur Menu
void menuUtama(int &option);
void menuProgrammer();
void menuProyek();
void showSummary();
void showInfoInMenu();

//Fungsi untuk struktur data Programmer
/********* Pengecekan List Kosong ***********/
bool isListProgrammerEmpty(listProgrammer LProgrammer);
bool isListProyekEmpty(listProyek LProyek);

/********* Pembuatan List Kosong *********/
void CreateListProgrammer(listProgrammer &LProgrammer);
void CreateListProyek(listProyek &LProyek);

/********* Manajemen Memori *********/
address_programmer alokasiIsiProgrammer(programmer isiProgrmmer);
address_proyek alokasiAnakIsiProyek(proyek isiProyek);
void dealokasiProgrammer(address_programmer PProgrammer);
void dealokasiProyek(address_proyek PProyek);

/********* Penambahan Elemen **********/
void insertLastProrammer(listProgrammer &L, address_programmer P);
void insertLastAnak(listProyek &L, address_proyek P);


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