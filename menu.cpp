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
        cout << "[3] Pengelolaan Tugas\n";
        cout << "[4] Summary\n";
        cout << "[0] Exit\n";

        cout << "Pilih menu: ";
        cin >> option;
        cout << endl;
}

//Tampilan Menu Pengelolaan Programmer
void menuProgrammer() {
    int option = -1;

    while (option != 0) {
        cout << "\033[2J\033[1;1H"; //ANSI clear screen dan pindah kursor ke atas
        cout << "  +---------------------------------------------+\n";
        cout << "\tMenu Pengelolaan Programmer\n";
        cout << "  +---------------------------------------------+\n";
        cout << "  [1] Lihat Semua Programmer\n";
        cout << "  [2] Tambah Programmer Baru\n";
        cout << "  [3] Ubah Data Programmer\n";
        cout << "  [4] Hapus Programmer\n";
        cout << "  [0] Kembali ke Menu Utama\n";
        cout << "  Masukan pilihan menu: ";
        cin >> option;

        switch(option){
            //proses Read untuk menampilakn programmer
            case 1: tampilkan_programmer();
            break;
            
            //proses Create untuk menambahkan programmer
            case 2: tambahkan_programmer();
            break;

            //proses update untuk mengedit programmer
            case 3: edit_programmer();
            break;

            //proses Delete untuk menampilakn programmer
            case 4: hapus_programmer(); 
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
        
        cout << "  [1] Lihat Semua Proyek\n";
        cout << "  [2] Tambah Proyek Baru \n";
        cout << "  [3] Ubah Data Proyek\n";
        cout << "  [4] Hapus Proyek\n";
        cout << "  [0] Kembali ke Menu Utama\n";
        
        cout << "  Masukan pilihan menu: ";
        cin >> option;
        
        switch(option){
            //proses Read untuk menampilakn programmer
            case 1: tampilkan_proyek();
            break;
            
            //proses Create untuk menambahkan programmer
            case 2: tambahkan_proyek();
            break;

            //proses update untuk mengedit programmer
            case 3: edit_proyek();
            break;

            //proses Delete untuk menampilakn programmer
            case 4: hapus_proyek(); 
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

//Tampilan Menu Pengelolaan Tugas
void menuTugas() {
    int option = -1;
    while (option != 0) {
        cout << "\033[2J\033[1;1H"; //ANSI clear screen dan pindah kursor ke atas
        cout << "  +---------------------------------------------+\n";
        cout << "\tMenu Pengelolaan Tugas pada Proyek\n";
        cout << "  +---------------------------------------------+\n";

        cout << "  Proyek yang tersedia saat ini :\n";
        cout << "  1. ...\n"; 

        cout << "  [1] Lihat Semua Tugas\n";
        cout << "  [2] Tambah Tugas Baru \n";
        cout << "  [3] Ubah Data Tugas\n";
        cout << "  [4] Hapus Tugask\n";
        cout << "  [0] Kembali ke Menu Utama\n";
        
        cout << "  Masukan pilihan menu: ";
        cin >> option;

        switch(option){
            //proses Read untuk menampilakn programmer
            case 1: tampilkan_tugas();
            break;
            
            //proses Create untuk menambahkan programmer
            case 2: tambahkan_tugas();
            break;

            //proses update untuk mengedit programmer
            case 3: edit_tugas();
            break;

            //proses Delete untuk menampilakn programmer
            case 4: hapus_tugas(); 
            break;

            //kembali ke menu utama
            case 0:  
            break;
            
            default: cout << "Tidak ada pilihan di Menu";
            break;
        }
    }
}

//Menampilan ringkasan dari proyek dan Programmer yang bekerja
void showSummary(){
    cout << "\033[2J\033[1;1H"; //ANSI clear screen dan pindah kursor ke atas
    cout << "+---------------------------------------------+\n";
    cout << "   Summary/Ringkasan Proyek dan Programmer\n";
    cout << "+---------------------------------------------+\n";

    cout << "Summary Proyek dan Programmer\n";

    cout << "Tabel disini ...\n";

    cout << "\nTekan Enter untuk menutup Summary/Ringkasan ...";
    cin.ignore(10000, '\n');
    cin.get();
}

void showInfoInMenu(){
    cout << "+-----------------------------------------------------+\n";
    cout << "|  ID  |  NAMA PROYEK  |  DEADLINE  | TIM |  PROGRESS |\n";
    cout << "+-----------------------------------------------------+\n";
    cout << "|\n";
    cout << "+-----------------------------------------------------+\n";
    cout << "|\n";
    cout << "+-----------------------------------------------------+\n";
}

void showInCRUD(){
    cout << "!~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~!\n";
    cout << "NAMA CRUD INI TEMPLATE" <<"\n";
    cout << "!+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~!\n";
}