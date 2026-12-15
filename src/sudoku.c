#include "sudoku.h" //header file
int UNSOLVED=81;
int progress;
int SIZE_ROWS=9;
int SIZE_COLUMNS=9;
int main(){
	int **puzzle;
	Sudoku * sudoku;
	puzzle=createPuzzle();
	sudoku=setUpPuzzle(puzzle);//array of pointers in this one

	while(UNSOLVED>0){
		progress=checkPuzzle(sudoku->patratele, sudoku->cutiute);
		if(progress==0){
			printf("\nCannot be solved - The program encountered an error while trying to.\n\n");
			break; //I cannot solve it
		}
	}
	printPuzzle(sudoku->patratele);
	checkPuzzle(sudoku->patratele, sudoku->cutiute);
	printf("\n\n");
	printPuzzle(sudoku->patratele);
	return 0;
}