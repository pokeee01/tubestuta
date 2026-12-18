#ifndef MLL_H
#define MLL_H

#include <iostream>
using namespace std;

struct Film{
    int idFilm;
    string judul;
    string genre;
};

struct Studio{
    int idStudio;
    string nama;
    int kapasitas;
};

struct Jadwal{
    string jam;
    string tanggal;
    int harga;
};

typedef struct elmFilm *adrFilm;
typedef struct elmStudio *adrStudio;
typedef struct elmRelasi *adrRelasi;

struct elmFilm{
    Film info;
    adrFilm next;
};

struct elmStudio{
    Studio info;
    adrStudio next;
};

struct elmRelasi{
    Jadwal info;
    adrFilm parent;
    adrStudio child;
    adrRelasi next;
};

struct ListFilm{
    adrFilm first;
};

struct ListStudio{
    adrStudio first;
};

struct ListRelasi{
    adrRelasi first;
};

void createListFilm(ListFilm &LF);
void createListStudio(ListStudio &LS);
void createListRelasi(ListRelasi &LR);

adrFilm createElmFilm(Film x);
adrStudio createElmStudio(Studio x);
adrRelasi createElmRelasi(adrFilm P, adrStudio C, Jadwal J);

void insertFilm(ListFilm &LF, adrFilm P);
void insertStudio(ListStudio &LS, adrStudio P);
void insertRelasi(ListRelasi &LR, adrRelasi R);

adrFilm findFilm(ListFilm LF,int id);
adrStudio findStudio(ListStudio LS,int id);
adrRelasi findRelasi(ListRelasi LR,int idFilm,int idStudio);

void showAllFilm(ListFilm LF);
void showAllStudio(ListStudio LS);

void deleteFilm(ListFilm &LF, int idFilm);
void deleteStudio(ListStudio &LS, int idStudio);

void deleteRelasi(
    ListRelasi &LR,
    int idFilm,
    int idStudio
);

void showStudioDariFilm(
    ListRelasi LR,
    int idFilm
);

void showFilmDariStudio(
    ListRelasi LR,
    int idStudio
);

int countStudioFilm(
    ListRelasi LR,
    int idFilm
);

int countFilmStudio(
    ListRelasi LR,
    int idStudio
);

#endif
