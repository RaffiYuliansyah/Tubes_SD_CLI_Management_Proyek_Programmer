#include "data.h"
using namespace std;

int main(){
    int option;
    bool exit = false;

    while (!exit){
        menuUtama(option);

        switch(option){
            //Pengelolaan Programmer
            case 1: menuProgrammer(); 
            break;

            //Pengelolaan Proyek
            case 2: menuProyek();
            break;

            //Pengelolaan Tugas tiap Proyek
            case 3: menuTugas();
            break;

            //summary keseluruhan
            case 4: showSummary();
            break;

            //Exit aplikasi
            case 0: exit = true;
            break;

            //Default input
            default: cout << "pilihan tidak ada";
            break;
        }
        cout << endl << endl;
    }

    return 0;
}