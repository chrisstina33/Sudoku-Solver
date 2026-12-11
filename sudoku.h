#include <stdio.h>
#include <stdlib.h>

int ** createPuzzle();
void printPuzzle(int ** puzzle){
	int i,j;
	printf(" ");
	for(i=0; i<9; i++){
		/*print each row*/
		for(j=0; j<9; j++){
			printf(" %d ",puzzle[i][j]);
		}		
	}
	printf("\n");
}
