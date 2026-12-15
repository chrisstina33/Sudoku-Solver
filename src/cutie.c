#include "sudoku.h" //header file

int cutiiSingle(Patrat *** sudoku, Cutie ** cutiute){
    int i,j,x;
    int cnt,temp;
    //loop thru boxes
    for(i=0; i<9; i++){
        /*parcurg vectorul de posibile, ptc eu incep de la 1 sa verific daca merge sa il pun in patrat, asa ca voi avea si conditie*/
        for(j=0; j<9; j++){
            cnt=0;
            /*trec prin patratele*/
            for(x=0; x<9; x++){
                if(cutiute[i]->patratele[x]->number!=0)
                continue;
                if(boxes[i]->patratele[x]->possible[j]==0){
                cnt++;
                temp=x;
            }
                if(cnt==2){
                    break;

                }
                if(cnt==1){
                    boxes[i]->patratele[temp]->number=j+1;
                    UNSOLVED--;
                    boxes[i]->patratele[temp]->solvable=0; //deja l-am rezolvat
                    updateSudoku(sudoku, boxes[i]->patratele[temp]->row, boxes[i]->patratele[temp]->column);
                    return 1;
                }
                
            }
        }
    }
    return 0;

}
Cutiuta ** createCutiute(){
    Cutiuta ** cutiute;
    int x,y;
    cutiute=malloc(sizeof(Cutiuta*)*9);
    for(x=0; x<9; x++){
        cutiute[x]=malloc(sizeof(Cutiuta));
        cutiute[x]->patratele= malloc(sizeof(Patrat*)*9); //9 patrate intr-o cutie
        cuitute[x]->numbers=0;
        cutiute[x]->solvable=9;
        for(y=0; y<9; y++){
            cutiute[x]->possible[y]=0; //initializare

        }
    }
    return cutiute;
}

int updateCutii(Patrat *** sudoku,int row, int column){
    int x, number;
    number=sudoku[row][column]->number;
    Cutiuta * cutiuta;
    cutiuta=sudoku[row][column]->box;
    for(x=0; x<9; x++){
        if(cutiuta->patratele[x]->possible[number-1]==0){
            cutiuta->patratele[x]->solvable--;
            cutiuta->patratele[x]->possible[number-1]=1;
        }
    }
}