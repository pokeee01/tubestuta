#include "mll.h"

void createListStudio(ListStudio &LS){
    LS.first = NULL;
}

adrStudio createElmStudio(Studio x){

    adrStudio P = new elmStudio;

    P->info = x;
    P->next = NULL;

    return P;
}

void insertStudio(ListStudio &LS, adrStudio P){

    P->next = LS.first;
    LS.first = P;
}

adrStudio findStudio(ListStudio LS,int id){

    adrStudio P = LS.first;

    while(P != NULL){

        if(P->info.idStudio == id){
            return P;
        }

        P = P->next;
    }

    return NULL;
}

void showAllStudio(ListStudio LS){

    adrStudio P = LS.first;

    while(P != NULL){

        cout << P->info.idStudio
             << " - "
             << P->info.nama
             << endl;

        P = P->next;
    }
}

void deleteStudio(
    ListStudio &LS,
    int idStudio
){

    adrStudio P = LS.first;
    adrStudio Prec = NULL;

    while(P != NULL){

        if(P->info.idStudio == idStudio){

            if(Prec == NULL){
                LS.first = P->next;
            }
            else{
                Prec->next = P->next;
            }

            delete P;
            return;
        }

        Prec = P;
        P = P->next;
    }
}

void showFilmDariStudio(
    ListRelasi LR,
    int idStudio
){

    adrRelasi R = LR.first;

    while(R != NULL){

        if(R->child->info.idStudio == idStudio){

            cout
                << R->parent->info.judul
                << endl;
        }

        R = R->next;
    }
}

int countFilmStudio(
    ListRelasi LR,
    int idStudio
){

    int jumlah = 0;

    adrRelasi R = LR.first;

    while(R != NULL){

        if(R->child->info.idStudio == idStudio){
            jumlah++;
        }

        R = R->next;
    }

    return jumlah;
}
