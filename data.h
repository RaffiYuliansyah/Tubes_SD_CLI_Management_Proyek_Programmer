#ifndef DATA
#define DATA

#include <iostream>
#include <string>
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
    address_programmer last;
};

struct listProyek{
    address_proyek first;
    address_proyek last;
};

//Fungsi Prosedur Menu
void menuUtama(int &option);
void menuProgrammer(listProgrammer &daftarProgrammer);
void menuProyek();
void showSummary();
void showInfoInMenu();
void showInCRUD(string namaMenuTemplate);

//Fungsi untuk struktur data Programmer
/********* Pengecekan List Kosong ***********/
bool isListProgrammerEmpty(listProgrammer LProgrammer);
bool isListProyekEmpty(listProyek LProyek);

/********* Pembuatan List Kosong *********/
void CreateListProgrammer(listProgrammer &LProgrammer);
void CreateListProyek(listProyek &LProyek);

/********* Manajemen Memori *********/
address_programmer alokasiIsiProgrammer(infoProgrammer isiProgrammer);
address_proyek alokasiIsiProyek(proyek isiProyek);
void dealokasiProgrammer(address_programmer PProgrammer);
void dealokasiProyek(address_proyek PProyek);

/********* Penambahan Elemen **********/
void insertLastProgrammer(listProgrammer &LProgrammer, address_programmer PProgrammer);
void insertLastAnak(listProyek &LProyek, address_proyek PProyek);

void printProgrammer(listProgrammer LProgrammer);


//Fungsi Prosedur CRUD Pengelolaan Programmer
void tampilkan_programmer(listProgrammer LProgrammer); //Read
void tambahkan_programmer(listProgrammer &LProgrammer); //Create
void edit_programmer(); //Update
void hapus_programmer(); //Delete

//Fungsi Prosedur CRUD Pengelolaan Proyek
void tampilkan_proyek(); //Read 
void tambahkan_proyek(); //Create
void edit_proyek();//Update
void hapus_proyek();//Delete
#endif