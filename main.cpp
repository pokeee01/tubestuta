#include "mll.h"

int main(){

    ListFilm LF;
    ListStudio LS;
    ListRelasi LR;

    createListFilm(LF);
    createListStudio(LS);
    createListRelasi(LR);

    Film f1 = {101,"Avengers","Action"};
    Film f2 = {102,"Inside Out","Animasi"};

    insertFilm(LF,createElmFilm(f1));
    insertFilm(LF,createElmFilm(f2));

    Studio s1 = {1,"Studio A",120};
    Studio s2 = {2,"Studio B",150};

    insertStudio(LS,createElmStudio(s1));
    insertStudio(LS,createElmStudio(s2));

    Jadwal j1 = {"10:00","20-12-2025",50000};

    insertRelasi(
        LR,
        createElmRelasi(
            findFilm(LF,101),
            findStudio(LS,1),
            j1
        )
    );

    cout << "DATA FILM\n";
    showAllFilm(LF);

    cout << "\nDATA STUDIO\n";
    showAllStudio(LS);

if(findRelasi(LR,101,1) != NULL){
    cout << "\nRelasi ditemukan\n";
}

cout << "\nStudio yang menayangkan Avengers:\n";
showStudioDariFilm(LR,101);

cout << "\nFilm yang tayang di Studio A:\n";
showFilmDariStudio(LR,1);

cout << "\nJumlah Studio Avengers : "
     << countStudioFilm(LR,101)
     << endl;

cout << "Jumlah Film pada Studio A : "
     << countFilmStudio(LR,1)
     << endl;

return 0;
}
