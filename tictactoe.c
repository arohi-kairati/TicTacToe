//my game - TICTACTOE

#include <stdio.h>

int main() {

    char tictac[9] = {'1','2','3','4','5','6','7','8','9'};
    int player = 1;
    int choice;
    char mark;
    int i;

    int win = 0;   // 0 = for no result, 1 = for win, -1 = for draw

    printf("Tic Tac Toe Game\n");

    while (win == 0) {

        //board
        printf("\n");
        printf(" %c | %c | %c \n", tictac[0], tictac[1], tictac[2]);
        printf("---+---+---\n");
        printf(" %c | %c | %c \n", tictac[3], tictac[4], tictac[5]);
        printf("---+---+---\n");
        printf(" %c | %c | %c \n\n", tictac[6], tictac[7], tictac[8]);

        // turns
        if(player%2 != 0)
        {
        	player = 1;
        	mark = 'X';
		}
		else
		{
			player = 2;
			mark = 'O';
		}
		

        printf("Player %d (%c), enter a number (1-9): ", player, mark);
        scanf("%d", &choice);

        // invalid
        if (choice < 1 || choice > 9) {
            printf("Invalid choice. Try again\n");
            continue;
        }

        // cell taken already
        if (tictac[choice - 1] == 'X' || tictac[choice - 1] == 'O') {
            printf("Cell already filled. Try again.\n");
            continue;
        }

        tictac[choice - 1] = mark;   // X or O


        // checking for win
        if (
            (tictac[0]==tictac[1] && tictac[1]==tictac[2]) ||
            (tictac[3]==tictac[4] && tictac[4]==tictac[5]) ||
            (tictac[6]==tictac[7] && tictac[7]==tictac[8]) ||    // rows till here
            (tictac[0]==tictac[3] && tictac[3]==tictac[6]) ||
            (tictac[1]==tictac[4] && tictac[4]==tictac[7]) ||
            (tictac[2]==tictac[5] && tictac[5]==tictac[8]) ||    // columns till here
            (tictac[0]==tictac[4] && tictac[4]==tictac[8]) ||
            (tictac[2]==tictac[4] && tictac[4]==tictac[6])       // diagonals till here
           ) {
            win = 1;
        }

        // checking for draw
        else {
            int full = 1;
            for (i = 0; i < 9; i++) {
                if (tictac[i] != 'X' && tictac[i] != 'O') {
                    full = 0;
                    break;
                }
            }
            if (full == 1)
                win = -1;
        }

        player++;   // next player's turn
    }

    // printing final game
    printf("\nFinal Board:\n");
    printf(" %c | %c | %c \n", tictac[0], tictac[1], tictac[2]);
    printf("---+---+---\n");
    printf(" %c | %c | %c \n", tictac[3], tictac[4], tictac[5]);
    printf("---+---+---\n");
    printf(" %c | %c | %c \n\n", tictac[6], tictac[7], tictac[8]);

    //results
    if (win == 1)
        printf("Player %d WINS!\n", (player % 2) ? 2 : 1);
    else
        printf("It's a DRAW!\n");

    return 0;
}
