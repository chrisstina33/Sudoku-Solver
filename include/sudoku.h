#ifndef SUDOKU_H
#define SUDOKU_H
#include <stdio.h>
#include <stdlib.h>
typedef struct Cutiuta{
	int number;
	struct Cutiuta * next;
	
}Cutiuta;
extern int UNSOLVED; // it will be defined
extern int SIZE_ROWS;
extern int SIZE_COLUMNS;
typedef struct Patrat{
	int number;
	/*[1] [1] [1] [1] [0] [1] [1] [1] [1] - vector de frecventa
	  [9] [8] [7] [6] [5] [4] [3] [2] [1] index*/
	int possible[9];
	int solvable;
	Cutiuta * cutiuta;
	int row, column;
}Patrat;


int ** createPuzzle();
void printPuzzle(Patrat *** puzzle);
Patrat *** setUpPuzzle(int ** puzzle);
int solveSquare(Patrat * cutiuta);
int checkPuzzle(Patrat *** sudoku);
int updateSudoku(Patrat *** sudoku, int row, int column);

#endif