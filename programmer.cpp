#include "data.h"

bool isListProgrammerEmpty(listProgrammer LProgrammer){
    return (LProgrammer.first == NULL && LProgrammer.last == NULL);
}

void CreateListProgrammer(listProgrammer &LProgrammer){
    LProgrammer.first = NULL;
    LProgrammer.last = NULL;
}

address_programmer alokasiIsiProgrammer(infoProgrammer isiProgrammer){
    address_programmer P = new programmer;
    if (P != NULL){
        P->info = isiProgrammer;
        P->next = NULL;
        P->punyaProyek = NULL;
    }
    return P;
}

void dealokasiProgrammer(address_programmer PProgrammer){
    delete PProgrammer;
}

void insertLastProgrammer(listProgrammer &LProgrammer, address_programmer PProgrammer) {
    if (isListProgrammerEmpty(LProgrammer)) {
        LProgrammer.first = PProgrammer;
        LProgrammer.last = PProgrammer;
    } else {
        LProgrammer.last->next = PProgrammer;
        LProgrammer.last = PProgrammer;
        LProgrammer.last->next = NULL;
    }
}

void printProgrammer(listProgrammer LProgrammer){
    address_programmer P = LProgrammer.first;
    int i = 1;
    if (isListProgrammerEmpty(LProgrammer)){
        cout << "\tTidak ada Programmer" << "\n";
    } else {
        while (P != NULL) {
            cout << "  |" << i <<". " << "|" << P->info.id_programmer << "|" << P->info.nama_programmer << "|"<< "\n";
            i++;
            P = P->next;
        }
    }
        
}