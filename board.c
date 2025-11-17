#include <stdio.h>
#include "board.h"
#define RED_PIN     "\033[31m●\033[0m"
#define BLUE_PIN   "\033[34m●\033[0m"  
#define RED_BORDER "\033[31m—\033[0m"
#define BLUE_BORDER "\033[34m|\033[0m"
#define EMPTY_PIN  "\033[90m·\033[0m"


void initialiseBoard(int board[25][25]){
    
    for(int i = 1; i<25; i++){
        for(int j = 1; j<25; j++){
            board[i][j] = 0;
        }
    }
}

void printBoard(int board[25][25]) {
    printf("   ");
    for (int i = 1; i < 25; i++) {
        printf("%2d  ", i);
        if( i ==1 || i==23)
            printf("   ");
    }
    printf("\n");
    for (int i = 1; i < 25; i++) {

        if (i == 2 || i==24) {
            printf("    ");                    
            for (int k = 1; k < 26; k++)
                printf("%s   ", RED_BORDER);                  
            printf("\n");
        }
    
        printf("%2d  ", i);    //row number

        for (int j = 1; j < 25; j++) {

            if (j == 2 || j == 24)
                printf("%s  ", BLUE_BORDER);
            if(i==1 && (j==1 || j==24) || i==24 && (j==1 || j==24)){
                printf("    ");
                continue;
            }
            if (board[i][j] == 0)
                printf("%s   ", EMPTY_PIN);
            else if (board[i][j] == 1)
                printf("%s   ", RED_PIN);
            else if (board[i][j] == 2)
                printf("%s   ", BLUE_PIN);
        }

        printf("\n");
    }
}
