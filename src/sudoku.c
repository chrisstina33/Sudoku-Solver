#include "sudoku.h" //header file
int UNSOLVED=81;
int SIZE_ROWS=9;
int SIZE_COLUMNS=9;
int main(){
	int **puzzle;
	Patrat *** sudoku;
	puzzle=createPuzzle();
	sudoku=setUpPuzzle(puzzle);//array of pointers in this one
	printPuzzle(sudoku);
	checkPuzzle(sudoku);
	printf("\n\n");
	printPuzzle(sudoku);
	return 0;
}