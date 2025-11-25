#include <iostream>
using namespace std;

const int size = 3;
// display of the borad 3x3
void display_board(const char board[size][size]) {
    cout << "\n";
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            cout << board[i][j] << ' ';
        }
        cout << endl;
    }
}
//function to check is is a winner or no
bool check_winner(const char board[size][size], char player) {
    // Check rows and columns
    for (int i = 0; i < size; i++) {
        if ((board[i][0] == player && board[i][1] == player && board[i][2] == player) ||
            (board[0][i] == player && board[1][i] == player && board[2][i] == player))
            return true;
    }
    // Check diagonals
    if ((board[0][0] == player && board[1][1] == player && board[2][2] == player) ||
        (board[0][2] == player && board[1][1] == player && board[2][0] == player))
        return true;

    return false;
}
//function to call if is a tie 
bool is_tie(const char board[size][size]) {
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            if (board[i][j] == '*') return false;
        }
    }
    return true;
}
// main fucntion
int main() {
    char board[size][size];
    // Initialize board
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            board[i][j] = '*';

    char current_player = 'X';
    bool game_over = false;
    // play video while loop until see if is a winner or is a tie 
    while (!game_over) {
        display_board(board);

        int row, col;
        cout << "Player " << current_player << ", enter row and column (0-2): ";
        cin >> row >> col;

        if (row < 0 || row >= size || col < 0 || col >= size || board[row][col] != '*') {
            cout << "Invalid move. Try again.\n";
            continue;
        }

        board[row][col] = current_player;

        if (check_winner(board, current_player)) {
            display_board(board);
            cout << "Player " << current_player << " wins!\n";
            game_over = true;
        } else if (is_tie(board)) {
            display_board(board);
            cout << "It's a tie!\n";
            game_over = true;
        } else {
            // Switch player
            current_player = (current_player == 'X') ? 'O' : 'X';
        }
    }

    return 0;
}
