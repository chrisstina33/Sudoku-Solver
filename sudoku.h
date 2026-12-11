#include <stdio.h>
#include <stdlib.h>
typedef struct Cutiuta{
	int number;
	struct Cutiuta * next;
	
}Cutiuta;
char POSSIBLE=0x1FF; //hex number-9 1s
typedef struct Patrat{
	int number;
	/*111101011 - 9 bits of nums
	  987654321*/
	char code; //code of binary numbers - 0s and 1s
	Box * box;
	int row, column;
}Patrat;


int ** createPuzzle();
void printPuzzle(int ** puzzle);
setUpPuzzle(int ** puzzle);
