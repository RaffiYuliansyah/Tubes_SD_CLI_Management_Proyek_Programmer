#include "data.h"

bool isListProyekEmpty(listProyek LProyek){
    return (LProyek.first == NULL && LProyek.last == NULL);
}

void CreateListProyek(listProyek &LProyek){
    LProyek.first = NULL;
    LProyek.last = NULL;
}

