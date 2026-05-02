#include <stdio.h>

char board[3][3];  // Game board

// Function prototypes
void initializeBoard();
void printBoard();
int makeMove(char player);
int checkWin(char player);
int isDraw();

int main() {
    char player = 'X';
    int moves = 0;

    initializeBoard();

    while (1) {
        printBoard();
        if (!makeMove(player)) {
            printf("Invalid move! Try again.\n");
            continue;
        }
        moves++;

        if (checkWin(player)) {
            printBoard();
            printf("Player %c wins!\n", player);
            break;
        }
        if (isDraw()) {
            printBoard();
            printf("It's a draw!\n");
            break;
        }
        //Switch players
        if(player == 'X')
        {
            player = 'O';
        }
        else
        {
            player = 'X';
        }
    }
    return 0;
}

// Initialize the board with numbers 1–9
void initializeBoard() {
    int k = 1;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            board[i][j] = '0' + k++;
        }
    }
}

// Print the current board
void printBoard() {
    printf("\n");
    for (int i = 0; i < 3; i++) {
        printf(" %c | %c | %c ", board[i][0], board[i][1], board[i][2]);
        if (i < 2) printf("\n---|---|---\n");
    }
    printf("\n");
}

// Make a move for the current player
int makeMove(char player) {
    int pos;
    printf("Player %c, enter position (1-9): ", player);
    scanf("%d", &pos);

    if (pos < 1 || pos > 9) return 0;

    int row = (pos - 1) / 3;
    int col = (pos - 1) % 3;

    // Check if the cell is already taken
    if (board[row][col] == 'X' || board[row][col] == 'O') return 0;

    board[row][col] = player;
    return 1;
}

// Check if the current player has won
int checkWin(char player) {
    for (int i = 0; i < 3; i++) {
        // Check rows and columns
        if ((board[i][0] == player && board[i][1] == player && board[i][2] == player) ||
            (board[0][i] == player && board[1][i] == player && board[2][i] == player))
            return 1;
    }
    // Check diagonals
    if ((board[0][0] == player && board[1][1] == player && board[2][2] == player) ||
        (board[0][2] == player && board[1][1] == player && board[2][0] == player))
        return 1;

    return 0;
}

// Check for a draw
int isDraw() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (board[i][j] != 'X' && board[i][j] != 'O')
                return 0;
    return 1;
}
