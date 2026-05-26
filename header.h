#ifndef header
#define header
#include<unistd.h>
#include<stdlib.h>
#include<stdio.h>
#define RED     "\033[1;31m"
#define GREEN   "\033[1;32m"
#define YELLOW  "\033[1;33m"
#define BLUE    "\033[1;34m"
#define MAGENTA "\033[1;35m"
#define CYAN    "\033[1;36m"
#define RESET   "\033[0m"

void loading(int);
void validate(int);
void calculate(int*,int*,int);
int predict_win(int row,int col,char(*arr)[col],char);

#endif