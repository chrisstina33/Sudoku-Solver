#include "sudoku.h"
Patrat *** setUpPuzzle(int ** puzzle){
 Patrat *** sudoku;
 int i,j;
 //alocare dinamica
 sudoku=(Patrat***)malloc(sizeof(Patrat**)*9);
 for(i=0; i<9; i++){
	sudoku[i]=(Patrat**)malloc(sizeof(Patrat*)*9);
for(j=0; j<9; j++){
	sudoku[i][j]=(Patrat*)malloc(sizeof(Patrat)*9);
	sudoku[i][j]->number=puzzle[i][j];
	sudoku[i][j]->row=i;
	sudoku[i][j]->column=j;
	if(sudoku[i][j]->number!=0){
	sudoku[i][j]->code=POSSIBLE;
	}
	else{
		sudoku[i][j]->code=0x0;
	}
}
}	
}
int ** createPuzzle(){
	int ** puzzle;
	int i,j;
	int matrice[9][9]={0, 1, 9,   		0, 0, 2, 		0, 0, 0,
			   		   4, 7, 0,		    6, 9, 0,		0, 0, 1,
			           0, 0, 0, 		4, 0, 0,		0, 9, 0,

			           8, 9, 4,			5, 0, 7,		0, 0, 0,
			           0, 0, 0,			0, 0, 0,		0, 0, 0,
		               0, 0, 0,			2, 0, 1,		9, 5, 8,
			   

			  			0, 5, 0,		0, 0, 6,		0, 0, 0,
			  			6, 0, 0,		0, 2, 8,		0, 7, 9,
		          		0, 0, 0,		1, 0, 0,		8, 6, 0};
	puzzle=(int**)malloc(sizeof(int*)*9);
	 

for(i=0; i<9; i++){
puzzle[i]=(int*)malloc(sizeof(int)*9);
for(j=0; j<9; j++){
puzzle[i][j]=matrice[i][j];
}
}
return puzzle;
}

void printPuzzle(int ** puzzle){
	int i,j;
	printf("-------------------------------------\n");
	for(i=0; i<9; i++){
		/*print each row*/
		for(j=0; j<9; j++){
			printf(" %d ",puzzle[i][j]);
		}		
	}
	printf("\n");
}
printPuzzle(int ** puzzle);
