#include "sudoku.h" //header file

Sudoku * creeazaSudoku(Patrat *** patratele, Cutie ** cutiute){
	Sudoku * sudoku;
	sudoku=malloc(sizeof(Sudoku));
	sudoku->patratele=patratele;
	sudoku->cutiute=cutiute;
	return sudoku;

}

Patrat *** setUpPuzzle(int ** puzzle){
 Patrat *** sudoku;
 Cutiuta ** cutiute;
 int cutieCurenta=0;
 int i,j;
 //alocare dinamica
 sudoku=(Patrat***)malloc(sizeof(Patrat**)*9);
 cutiute=createCutiute();
 for(i=0; i< SIZE_ROWS; i++){
	sudoku[i]=(Patrat**)malloc(sizeof(Patrat*)*9);
for(j=0; j<SIZE_COLUMNS; j++){
	sudoku[i][j]=(Patrat*)malloc(sizeof(Patrat)*9);
	sudoku[i][j]->number=puzzle[i][j];
	sudoku[i][j]->row=i;
	sudoku[i][j]->column=j;
	sudoku[i][j]->solvable=9;
	cutiute[cutieCurenta]->patratele[cutiute[cutieCurenta]->numbers] = sudoku[i][j];
	cutiute[cutieCurenta]->numbers++;
	sudoku[i][j]->cutiuta=cutiute[cutieCurenta];
	cutiute[cutieCurenta]->numbers++;
	//initializez matricea possible cu 0
	for(x=0; x<SIZE_ROWS; x++){
		sudoku[i][j]->possible[x]=0;
	}
	if(j==2){
		cutieCurenta++; //ma duc pe urmatoarea cutiuta
	}
	if(j==5){
		cutieCurenta++;
	}

	cutieCurenta-=2;

	if(i==2){
		cutieCurenta=3;
	}
	if(i==5){
		cutieCurenta=6;
	}
}
}	

for(i=0; i< SIZE_ROWS; i++){
	
for(j=0; j<SIZE_COLUMNS; j++){
	if(sudoku[i][j]->number!=0){ //it has a number
		sudoku[i][j]->solvable=0;
		updateSudoku(sudoku,i,j);
		updateCutii(sudoku,i,j);
		UNSOLVED--;
	}
	}
}
	return createSudoku(sudoku,cutiute);
}

int updateSudoku(Patrat *** sudoku, int row, int column){
	
	int x;
	int number=sudoku[row][column]->number;
	/*looping thru columns*/
	for(x=0; x<SIZE_ROWS; x++){
		if(sudoku[x][column]->possible[number]==0){
			sudoku[x][column]->solvable--;
		}
		sudoku[x][column]->possible[number-1]=1;
	}
	for(x=0; x<SIZE_COLUMNS; x++){
		if(sudoku[row][x]->possible[number]==0){
			sudoku[row][x]->solvable--;
		}
		sudoku[row][x]->possible[number-1]=1;
		return 1;

	}
}

int checkPuzzle(Patrat *** sudoku, Cutiuta ** cutiute){
	int i,j,x;
	/*looping thru rows*/
	for(i=0; i<SIZE_ROWS; i++){
		for(j=0; j<SIZE_COLUMNS; j++){
			if(sudoku[i][j]->solvable==0){
				solveSquare(sudoku[i][j]);
				updateSudoku(sudoku,i,j);
				updateCutii(sudoku,i,j);
			}
		}
	}

		if(cutiiSingle(sudoku, cutiute)){
			return 1;
		}
		return checkRows(sudoku, boxes);

}						


int ** createPuzzle(){
	int ** puzzle;
	int i,j;
	int matrice[9][9]={0, 1, 9,   		0, 0, 2, 		0, 0, 0,
			           4, 7, 0,			6, 9, 0,		0, 0, 1,
			           0, 0, 0, 		4, 0, 0,		0, 9, 0,

			      	   8, 9, 4,			5, 0, 7,		0, 0, 0,
			   		   0, 0, 0,			0, 0, 0,		0, 0, 0,
		           	   0, 0, 0,			2, 0, 1,		9, 5, 8,
			   

			   		   0, 5, 0,			0, 0, 6,		0, 0, 0,
			   		   6, 0, 0,			0, 2, 8,		0, 7, 9,
		           	   0, 0, 0,			1, 0, 0,		8, 6, 0};
	puzzle=(int**)malloc(sizeof(int*)*9);
	 				
for(i=0; i<9; i++){
puzzle[i]=(int*)malloc(sizeof(int)*9);
for(j=0; j<9; j++){
puzzle[i][j]=matrice[i][j];
}
}
return puzzle;
}
void printPuzzle(Patrat *** puzzle){
	int i,j;
	printf("----------------------------------\n");
	for(i=0; i< SIZE_ROWS; i++){
		/*print each row*/
		for(j=0; j< SIZE_COLUMNS ; j++){
			printf("%d ",puzzle[i][j]->number);
			if((j+1)%3==0){
				printf("| ");
			}
		}
		printf("\n");
		if((i+1)%3==0){
			printf("----------------------------------\n");}
	}
}
