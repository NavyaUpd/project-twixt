#include <stdio.h>
#include <string.h>
#include "board.h"

#define COLOR_RED     "\x1b[31m"
#define COLOR_GREEN   "\x1b[32m"
#define COLOR_YELLOW  "\x1b[33m"
#define COLOR_BLUE    "\x1b[34m"
#define COLOR_RESET   "\x1b[0m"

int gameboard[25][25];
int main(){
    printf(COLOR_YELLOW "Welcome to Twixt!\n" );
    printf("Enter coordinates, row no. then column no., in format: x y\n");
    printf("Example: 4 3\n");
    printf("Type 'q' to quit. Have fun!\n\n\n" COLOR_RESET);

    initialiseBoard(gameboard);
    printBoard(gameboard);
    
    int flag = 1;
    int turn = 1;

    int x = 0;
    int y = 0;
    char s[20];

    while(flag){
        if(turn%2==1)
            printf(COLOR_RED "Red's turn!. Type coordinates of peg:\n" COLOR_RESET);
        else
            printf(COLOR_BLUE "Blue's turn!. Type coordinates of peg:\n" COLOR_RESET);

        fgets(s, sizeof(s), stdin);
        s[strcspn(s, "\n")] = 0;   //remove newline

        if(strcmp(s, "q")==0){
            printf(COLOR_YELLOW "Thanks for playing! Exiting program...\n" COLOR_RESET);
            return 0;
        }
        if(sscanf(s, "%d %d", &x, &y) != 2){
            printf(COLOR_RED"Invalid Input: enter in correct format! try again:\n" COLOR_RESET);
            continue;
        }

        if(x<1 || x>24 || y<1 || y>24){
            printf(COLOR_RED "Invalid Input: coordinates not on board! try again: \n" COLOR_RESET);
            continue;
        }

        if(x==1 && (y==1 || y==24) || x==24 && (y==1 || y==24)){
            printf(COLOR_RED "Invalid Input: cannot place peg on corners! try again: \n" COLOR_RESET);
            continue;
        }

        if(turn%2==1 && (y==1 || y==24) || turn%2==0 && (x==1 || x==24)){
            printf(COLOR_RED "Invalid Input: cannot place peg on opponent's border! try again: \n" COLOR_RESET);
            continue;
        }
        if(gameboard[x][y] != 0){
            printf(COLOR_RED "Invalid Input: peg is occupied! try again: \n" COLOR_RESET);
            continue;
        }
        

        if(turn%2==1)
            gameboard[x][y] = 1;
        else 
            gameboard[x][y] = 2;

        printBoard(gameboard);
        turn++;
    }
    return 0;
}

