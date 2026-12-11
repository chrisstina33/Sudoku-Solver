#include "sudoku.h" //header file

int main(){
	int **puzzle;
	puzzle=createPuzzle();
	printPuzzle(puzzle);
	return 0;
}