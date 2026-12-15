#include "data.h"

void tampilkan_programmer(listProgrammer LProgrammer){
    showInCRUD("DAFTAR PROGRAMMER");
    printProgrammer(LProgrammer);
}

void tambahkan_programmer(listProgrammer &LProgrammer){
    infoProgrammer data;

    showInCRUD("TAMBAHKAN PROGRAMMER");

    cout << "Masukkan ID\t: ";
        cin >> data.id_programmer;
    cout << "Masukkan Nama\t: ";
        getline(cin >> ws, data.nama_programmer);

    address_programmer P = alokasiIsiProgrammer(data);

    if (P != NULL) {
        insertLastProgrammer(LProgrammer, P);
        cout << "Programmer berhasil ditambahkan." << endl;
    } else {
        cout << "Gagal mengalokasikan memori!" << endl;
    }
} 

void edit_programmer(){

}
void hapus_programmer(){

}

//Fungsi Prosedur CRUD Pengelolaan Proyek
void tampilkan_proyek(){

} 

void tambahkan_proyek(){

} 

void edit_proyek(){

}

void hapus_proyek(){

}