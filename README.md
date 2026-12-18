# Sudoku Solver
This repository contains a program written in C which solves a medium-level sudoku, consisting of 9 blocks and 81 squares (places where the numbers are placed and stored). Using a matrix, double and triple pointers, as well as functions, the program manages to complete the squares which have 0s in them (like an empty space) using the main rule of sudoku: the empty slot we want to complete with a number that is missing should be different from the ones in the box it is in and also from the correspondent row and column.

## Files
1. Header file
```bash
--> sudoku.h
```
This file stores all the functions and structured data (structs) which we use in our other c files.

2. Source files
```bash
--> square.c


--> puzzle.c


--> row.c


--> sudoku.c


--> cutie.c


--> makefile.sh
```


## Variables

```bash
Which will be defined:
extern int UNSOLVED; // it will be defined
extern int SIZE_ROWS;
extern int SIZE_COLUMNS;


Which are defined:
int UNSOLVED=81;
int progress;
int SIZE_ROWS=9;
int SIZE_COLUMNS=9;

Variables of type: Cutiuta
	next
	patratele (type: Patrat)
	int possible[9];
	int solvable;
	int numbers;
	


Variables of type: Sudoku
	struct Patrat *** patratele
	struct Cutiuta ** cutiute

Variables of type: Patrat
	int number;
	/*[1] [1] [1] [1] [0] [1] [1] [1] [1] - vector de frecventa
	  [9] [8] [7] [6] [5] [4] [3] [2] [1] index*/
	int possible[9];
	int solvable;
	Cutiuta * cutiuta;
	int row, column;


Other vars which are met in functions (and they are not defined in a struct whatsoever):
cnt,temp,x,Sudoku * sudoku,cutieCurenta,number


Other vars:
int **puzzle;
	Sudoku * sudoku;
```


## Functions 
```bash
Sudoku * creeazaSudoku
Patrat *** setUpPuzzle
updateSudoku (type: int)
checkPuzzle (int type)
int ** createPuzzle
solveSquare (type: int)
cutiiSingle (type: int)
Cutiuta ** createCutiute
updateCutii (type: int)
printPuzzle (type: void)
```

## Predefined functions in C
```bash
malloc(int(sizeof...))
```

**Question: What are double and triple pointers in C?**