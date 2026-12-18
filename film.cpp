#include "mll.h"

void createListFilm(ListFilm &LF){
    LF.first = NULL;
}

void createListRelasi(ListRelasi &LR){
    LR.first = NULL;
}

adrFilm createElmFilm(Film x){

    adrFilm P = new elmFilm;

    P->info = x;
    P->next = NULL;

    return P;
}

adrRelasi createElmRelasi(
    adrFilm P,
    adrStudio C,
    Jadwal J){

    adrRelasi R = new elmRelasi;

    R->parent = P;
    R->child = C;
    R->info = J;
    R->next = NULL;

    return R;
}

void insertFilm(ListFilm &LF, adrFilm P){

    P->next = LF.first;
    LF.first = P;
}

void insertRelasi(ListRelasi &LR, adrRelasi R){

    R->next = LR.first;
    LR.first = R;
}

adrFilm findFilm(ListFilm LF,int id){

    adrFilm P = LF.first;

    while(P != NULL){

        if(P->info.idFilm == id){
            return P;
        }

        P = P->next;
    }

    return NULL;
}

adrRelasi findRelasi(
    ListRelasi LR,
    int idFilm,
    int idStudio){

    adrRelasi R = LR.first;

    while(R != NULL){

        if(
            R->parent->info.idFilm == idFilm &&
            R->child->info.idStudio == idStudio){

            return R;
        }

        R = R->next;
    }

    return NULL;
}

void showAllFilm(ListFilm LF){

    adrFilm P = LF.first;

    while(P != NULL){

        cout << P->info.idFilm
             << " - "
             << P->info.judul
             << endl;

        P = P->next;
    }
}

void deleteFilm(ListFilm &LF, int idFilm){

    adrFilm P = LF.first;
    adrFilm Prec = NULL;

    while(P != NULL){

        if(P->info.idFilm == idFilm){

            if(Prec == NULL){
                LF.first = P->next;
            }else{
                Prec->next = P->next;
            }

            delete P;
            return;
        }

        Prec = P;
        P = P->next;
    }
}

void deleteRelasi(
    ListRelasi &LR,
    int idFilm,
    int idStudio
){

    adrRelasi P = LR.first;
    adrRelasi Prec = NULL;

    while(P != NULL){

        if(
            P->parent->info.idFilm == idFilm &&
            P->child->info.idStudio == idStudio
        ){

            if(Prec == NULL){
                LR.first = P->next;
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

void showStudioDariFilm(
    ListRelasi LR,
    int idFilm
){

    adrRelasi R = LR.first;

    while(R != NULL){

        if(R->parent->info.idFilm == idFilm){

            cout
                << R->child->info.nama
                << endl;
        }

        R = R->next;
    }
}

int countStudioFilm(
    ListRelasi LR,
    int idFilm
){

    int jumlah = 0;

    adrRelasi R = LR.first;

    while(R != NULL){

        if(R->parent->info.idFilm == idFilm){
            jumlah++;
        }

        R = R->next;
    }

    return jumlah;
}
