#include "sudoku.h"
//Check thru each row
int checkRows(Patrat *** sudoku, Cutiuta ** cutiute){
    int i,j,k;
    int frecv[9];//pt vector de frecventa, se pot face si sume partiale. Numaram de cate ori apare fiecare numar in fiecare rand
    int locatie[9]; //stochez unde gasesc elementele/slot-urile ce pot fi completate cu un anumit numar
   //parcurg linii si coloane ca la matrice mai pe scurt, prin TOATE
    for(i=0; i<9; i++){
        //INITIALIZEZ SUMA SI LOCATIA!!
        for(j=0; j<9; j++){
            frecv[j]=0;
            place[j]=0;
        }
        //loop thru each square in the row
        for(j=0; j<9; j++){
            //daca n-am patrate cu 0, sar peste ele
            if(sudoku[i][j]->number!=0){
                continue; //se duce mai departe
            }
            //loop thru possible cases
            for(k=0; k<9; k++){
                if(sudoku[i][j]->possible[k]==0){
                    frecv[k]++; //incrementam vectorul de frecventa
                    locatie[k]=j; //unde am gasit elementul 0
                }
            }
    }
        for(k=0; k<9; k++){
            if(frecv[k]==1){ //daca am gasit un numar care apare o singura data in vectorul de frecventa
                sudoku[i][locatie[k]]->number=k+1; //il pun in patratul corespunzator
                sudoku[i][locatie[k]]->solvable=0; //nu se mai poate rezolva, deoarece am pus deja solutia in patratul respectiv
                UNSOLVED--;

                updateSudoku(sudoku, i, locatie[k]); //apelez aceasta functie ca sa aplic modificarile facute de program
                updateCutii(sudoku, i, locatie[k]);  //aplic modificarile in cutie
            }
        }
    }
    //in caz contrar returnez 0
    return 0;
}