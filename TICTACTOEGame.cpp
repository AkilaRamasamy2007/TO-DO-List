#include <iostream>
using namespace std;

// Function to display the board
void displayBoard(char board[3][3]) {
    cout << "\n";
    for (int i = 0; i < 3; i++) {
        cout << " " << board[i][0] << " | " << board[i][1] << " | " << board[i][2] << endl;
        if (i < 2)
            cout << "---+---+---" << endl;
    }
    cout << endl;
}

// Function to check if a player has won
bool checkWin(char board[3][3], char player) {
    // Check rows
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == player &&
            board[i][1] == player &&
            board[i][2] == player)
            return true;
    }

    // Check columns
    for (int j = 0; j < 3; j++) {
        if (board[0][j] == player &&
            board[1][j] == player &&
            board[2][j] == player)
            return true;
    }

    // Check diagonals
    if ((board[0][0] == player &&
         board[1][1] == player &&
         board[2][2] == player) ||
        (board[0][2] == player &&
         board[1][1] == player &&
         board[2][0] == player))
        return true;

    return false;
}

// Function to check for draw
bool checkDraw(char board[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (board[i][j] == ' ')
                return false;
        }
    }
    return true;
}

int main() {
    char choice;

    do {
        char board[3][3] = {
            {' ', ' ', ' '},
            {' ', ' ', ' '},
            {' ', ' ', ' '}
        };

        char currentPlayer = 'X';
        int row, col;

        while (true) {
            displayBoard(board);

            cout << "Player " << currentPlayer << "'s Turn\n";
            cout << "Enter row (1-3): ";
            cin >> row;
            cout << "Enter column (1-3): ";
            cin >> col;

            row--;
            col--;

            // Validate input
            if (row < 0 || row > 2 || col < 0 || col > 2) {
                cout << "Invalid position! Try again.\n";
                continue;
            }

            if (board[row][col] != ' ') {
                cout << "Cell already occupied! Try again.\n";
                continue;
            }

            // Update board
            board[row][col] = currentPlayer;

            // Check for win
            if (checkWin(board, currentPlayer)) {
                displayBoard(board);
                cout << "Player " << currentPlayer << " Wins!\n";
                break;
            }

            // Check for draw
            if (checkDraw(board)) {
                displayBoard(board);
                cout << "It's a Draw!\n";
                break;
            }

            // Switch players
            if (currentPlayer == 'X')
                currentPlayer = 'O';
            else
                currentPlayer = 'X';
        }

        cout << "Do you want to play again? (Y/N): ";
        cin >> choice;

    } while (choice == 'Y' || choice == 'y');

    cout << "Thanks for playing!\n";

    return 0;
}