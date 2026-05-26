#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
#include<string.h>
#include "header.h"

int main(){
    char game[3][3]={"   ","   ","   "};
    char* h_tab="\t\t\t\t\t\t";
    system("clear");
    printf("\n\n\n");
    printf("%s-------------------------------------------------------\n",h_tab);
    printf("%s---------------------- " RED"TIC TAC TOE"RESET " --------------------\n",h_tab);
    printf("%s-------------------------------------------------------\n",h_tab);
    loading(3);
    char ch;
    printf(BLUE"%sWant to play the game !! (Y/N) ? :"RESET,h_tab);
    scanf("%c",&ch);
    if(ch!='Y'){
        printf(RED"%sExiting the game...\n\n"RESET,h_tab);
        return 0;
    }
    char p1[20],p2[20];
    printf("\n");
    printf("%sEnter Player 1 Name : ",h_tab);
    scanf(" %[^\n]",p1);
    printf("%sEnter Player 2 Name : ",h_tab);
    scanf(" %[^\n]",p2);
    printf(YELLOW"%s[[%s --> X]]\t[[%s --> O]]\n"RESET,h_tab,p1,p2);
    printf("\n");
    printf(RED"%sNOTE : Enter 1-9 to select box!\n"RESET,h_tab);
    int count=1;
    printf("\n%s\t\t-------------------------\n",h_tab);
    for(int i=0;i<3;i++){
        printf("%s\t\t|\t|\t|\t|\n",h_tab);
        printf("%s\t\t|   %d   |   %d   |   %d   |\n",h_tab,count,count+1,count+2);
        printf("%s\t\t|\t|\t|\t|\n",h_tab);
        printf("%s\t\t-------------------------\n",h_tab);
        count=count+3; 
    }
    printf(BLUE"%sContinue (Y/N) ? "RESET,h_tab);
    scanf(" %c",&ch);
    if(ch!='Y'){
        printf(RED"\n%sExiting the Game...\n\n"RESET,h_tab);
        return 0;
    }
    system("clear");
    printf("\n\n\n");
    loading(3);
    int in;
    count=1;
    int col,row;
    char turn;
    char player[20];
    while(count<10){
        if(count%2){
            strcpy(player,p1);
            turn='X';
        }
        else{
            strcpy(player,p2);
            turn='O';
        }
        printf("%s%s [%c] : ",h_tab,player,turn);
        scanf("%d",&in);
        validate(in);
        calculate(&row,&col,in);
        while((game[row][col]!=' ')){
             printf(CYAN"%s\tThis box has already been filled\n"RESET,h_tab);
            printf(CYAN"%s\tPls Select another box\n"RESET,h_tab);
            printf("%s%s [%c] : ",h_tab,player,turn);
            scanf("%d",&in);
            fflush(stdout);
            validate(in);
            calculate(&row,&col,in);
        }
        game[row][col]=(turn=='X')?'X':'O';
        system("clear");
        int box=1;
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                if(game[i][j]==turn)
                    printf("%d",box);
                box++;
            }
        }
        printf("\n\n\n\n\n\n");
        printf("\n%s\t\t-------------------------\n",h_tab);
        for(int i=0;i<3;i++){
            printf("%s\t\t|\t|\t|\t|\n",h_tab);
            printf("%s\t\t|   %c   |   %c   |   %c   |\n",h_tab,game[i][0],game[i][1],game[i][2]);
            printf("%s\t\t|\t|\t|\t|\n",h_tab);
            printf("%s\t\t-------------------------\n",h_tab); 
        }

        if(predict_win(3,3,game,turn)){
            if(count%2){
                printf(BLUE"%s\t\tCongratulation %s, You Won!\n"RESET,h_tab,p1);
                printf("\n\n\n\n\n\n\n\n\n\n\n\n");
                return 0;
            }
            else{
                printf(GREEN"%s\t\tCongratulation %s, You Won!\n"RESET,h_tab,p2);
                printf("\n\n\n\n\n\n\n\n\n\n\n\n");
                return 0;
            }
        }
        count++;
    }
    printf(YELLOW"\n%s\t\tIt's a TIE\n"RESET,h_tab);
    printf("\n\n\n\n\n\n\n\n\n\n\n\n");
    return 0;
}
