#include <stdio.h>
#include <cs50.h>
#include <string.h>
#include <ctype.h>

int getPlayerScore(string player);

int main(void){
    string player1 = get_string("Player 1: ");
    string player2 = get_string("Player 2: ");
    int player1Score = getPlayerScore(player1);
    int player2Score = getPlayerScore(player2);
    if(player1Score > player2Score){
        printf("Player 1 wins! \n");
    }
    else if(player1Score < player2Score){
        printf("Player 2 wins! \n");
    }
    else{
        printf("Tie! \n");
    }
}

int getPlayerScore(string player){
    int n = 0;
    int total = 0;
    int points[26] = {1, 3, 3, 2, 1, 4, 2, 4, 1,8, 5, 1, 3, 1, 1, 3, 10, 1,1, 1, 1, 4, 4, 8, 4, 10};
    while(player[n] != '\0'){
        char letter = tolower(player[n]);
        if(isalpha(letter)){
            total += points[letter - 'a'];
        }
        n++;
    }
    return total;
}


