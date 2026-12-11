#include "sudoku.h" //header file

int main(){
	int **puzzle;
	Patrat *** sudoku;
	puzzle=createPuzzle();
	printPuzzle(puzzle);
	setUpPuzzle(puzzle);//array of pointers in this one
	return 0;
}
