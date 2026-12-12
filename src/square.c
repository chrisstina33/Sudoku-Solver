#include "sudoku.h"
int solveSquare(Patrat * cutiuta){
    int x;
    for(x=0; x<SIZE_ROWS; x++){
        if(cutiuta->possible[x]==0){
            cutiuta->number=x+1; //+1 because the array is 0 indexed
            cutiuta->solvable=0;
            UNSOLVED--;
        }
    }
}