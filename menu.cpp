#include "data.h"

//Tampilan Menu Utama
void menuUtama(int &option){
        cout << "\033[2J\033[1;1H"; //ANSI clear screen dan pindah kursor ke atas
        cout << "===============================================\n";
        cout << "Aplikasi CLI - Manajemen Programmer dan Proyek\n";
        cout << "===============================================\n";

        showInfoInMenu();

        cout << "[1] Pengelolaan Programmer\n";
        cout << "[2] Pengelolaan Proyek\n";
        cout << "[3] Summary\n";
        cout << "[0] Exit\n";

        cout << "Pilih menu: ";
        cin >> option;
        cout << endl;
}

//Tampilan Menu Pengelolaan Programmer
void menuProgrammer(listProgrammer &daftarProgrammer) {
    int option = -1;

    while (option != 0) {
        cout << "\033[2J\033[1;1H"; //ANSI clear screen dan pindah kursor ke atas
        cout << "  +---------------------------------------------+\n";
        cout << "\tMenu Pengelolaan Programmer\n";
        cout << "  +---------------------------------------------+\n";

        tampilkan_programmer(daftarProgrammer);
        cout << "\n";
        cout << "  [1] Tambah Programmer Baru\n";
        cout << "  [2] Ubah Data Programmer\n";
        cout << "  [3] Hapus Programmer\n";
        cout << "  [0] Kembali ke Menu Utama\n";
        cout << "  Masukan pilihan menu: ";
        cin >> option;

        switch(option){
            //proses Create untuk menambahkan programmer
            case 1: tambahkan_programmer(daftarProgrammer);
            break;

            //proses update untuk mengedit programmer
            case 2: edit_programmer();
            break;

            //proses Delete untuk menampilakn programmer
            case 3: hapus_programmer(); 
            break;

            //kembali ke menu utama
            case 0:  
            break;
            
            default: cout << "Tidak ada pilihan di Menu";
            break;
        }
        
        cout << endl << endl;
    }
}


//Tampilan Menu Pengelolaan Proyek
void menuProyek() {
    int option = -1;
    while (option != 0) {
        cout << "\033[2J\033[1;1H"; //ANSI clear screen dan pindah kursor ke atas
        cout << "  +---------------------------------------------+\n";
        cout << "\tMenu Pengelolaan Proyek\n";
        cout << "  +---------------------------------------------+\n";
        
        tampilkan_proyek();

        cout << "  [1] Tambah Proyek Baru \n";
        cout << "  [2] Ubah Data Proyek\n";
        cout << "  [3] Hapus Proyek\n";
        cout << "  [0] Kembali ke Menu Utama\n";
        
        cout << "  Masukan pilihan menu: ";
        cin >> option;
        
        switch(option){
            //proses Create untuk menambahkan programmer
            case 1: tambahkan_proyek();
            break;

            //proses update untuk mengedit programmer
            case 2: edit_proyek();
            break;

            //proses Delete untuk menampilakn programmer
            case 3: hapus_proyek(); 
            break;

            //kembali ke menu utama
            case 0:  
            break;
            
            default: cout << "Tidak ada pilihan di Menu";
            break;
        }

        cout << endl << endl;
    }
}

//Menampilan ringkasan dari proyek dan Programmer yang bekerja
void showSummary(){
    char y;
    cout << "\033[2J\033[1;1H"; //ANSI clear screen dan pindah kursor ke atas
    cout << "+---------------------------------------------+\n";
    cout << "   Summary/Ringkasan Proyek dan Programmer\n";
    cout << "+---------------------------------------------+\n";

    cout << "Summary Proyek dan Programmer\n";

    cout << "Tabel disini ...\n";

    cout << "\nKetik y kemudian enter untuk menutup Summary/Ringkasan ... ";
    cin >> y;
}



void showInfoInMenu(){
    cout << "+-----------------------------------------------------+\n";
    cout << "|  ID  |  NAMA PROYEK  |  DEADLINE  | TIM |  PROGRESS |\n";
    cout << "+-----------------------------------------------------+\n";
    cout << "|\n";
    cout << "+-----------------------------------------------------+\n";
}

void showInCRUD(string namaMenuTemplate){
    cout << "  !~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~!\n";
    cout << "\t\t"<< namaMenuTemplate << "\n";
    cout << "  !+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~!\n";
}