#include "header.h"

void loading(int i){
    while(i>0){
        printf("\t\t\t\t\t\tLoading.  \r");
        fflush(stdout);
        sleep(1);
        printf("\t\t\t\t\t\tLoading.. \r");
        fflush(stdout);
        sleep(1);
        printf("\t\t\t\t\t\tLoading...\r");
        fflush(stdout);
        sleep(1);
        i--;
    }
}
void validate(int in){
    if(in>9 || in<1){
        printf(RED"\n\t\t\t\t\t\tInvalid selection of box!"RESET);
        exit(1);
    }
}
void calculate(int* row,int* col,int in){
    if(in%3){
        *row=in/3;
        *col=(in%3)-1;
    }
    else{
        *row=(in/3)-1;
        *col=2;
    }
}

int predict_win(int row,int col,char(*game)[col],char turn){
    if((game[0][0]==turn && game[0][1]==turn && game[0][2]==turn)){
        return 1;
    }
    else if(game[1][0]==turn && game[1][1]==turn && game[1][2]==turn){
        return 1;
    }
    else if(game[2][0]==turn && game[2][1]==turn && game[2][2]==turn){
        return 1;
    }
    else if(game[0][0]==turn && game[1][0]==turn && game[2][0]==turn){
        return 1;
    }
    else if(game[0][1]==turn && game[1][1]==turn && game[2][1]==turn){
        return 1;
    }
    else if(game[0][2]==turn && game[1][2]==turn && game[2][2]==turn){
        return 1;
    }
    else if(game[0][0]==turn && game[1][1]==turn && game[2][2]==turn){
        return 1;
    }
    else if(game[0][2]==turn && game[1][1]==turn && game[2][0]==turn){
        return 1;
    }
    else{
        return 0;
    }
}
