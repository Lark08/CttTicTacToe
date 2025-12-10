#include <iostream>
#include <array>
#include <limits>
using namespace std;

array<char, 9> board = {'1','2','3','4','5','6','7','8','9'};

void showBoard() {
    cout << "\n";
    cout << " " << board[0] << " | " << board [1] << " | " << board[2] << "\n";
    cout << "---+---+---\n";
    cout << " " << board[3] << " | " << board [4] << " | " << board[5] << "\n";
    cout << "---+---+---\n";
    cout << " " << board[6] << " | " << board [7] << " | " << board[8] << "\n";
    cout << "\n";
}

bool isWin(char p) {
    int lines[8][3] = {
        {0,1,2}, {3,4,5}, {6,7,8}, {0,3,6}, {1,4,7}, {2,5,8},
        {0,4,8}, {2,4,6}
    };
    for (auto &line : lines) {
        if (board[line[0]] == p && board[line[1]] == p && board[line[2]] == p)
            return true;
    }
    return false;
}
bool isDraw() {
        for (char c : board) {
            if (c != 'X' && c != 'O') 
                return false;
        }
        return true;
    }

    bool isFree(int idx) {
        return board[idx] != 'X' && board[idx] != 'O';
    }

    int main() {
        cout << "Welcome to Tic-Tac-Toe!\n";
        cout <<"Pick spots 1-9. X goes first.\n";

        char player = 'X';

        while (true) {
            showBoard();
            cout << "Player" << player << ", choose a spot (1-9): ";

            int spot; {
                if (!(cin >> spot)) {
    cin.clear();
    cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    cout << "Please type a number from 1 to 9.\n";
    continue;
}
            }

            if (spot < 1 || spot > 9) {
                cout << "Spot must be between 1 and 9. \n";
                continue;
            }

            int idx = spot - 1;
            if (!isFree(idx)) {
                cout << "That spot is taken. Try another. \n";
                continue;
            }

            board[idx] = player;
            if (isWin(player)) {
                showBoard();
                cout << "Player" << player << "Wins!\n";
                break;
            }

            if (isDraw()) {
                showBoard();
                cout << "It's a draw!\n";
                break;
            }

            player = (player == 'X') ? 'O' : 'X';
        }

        cout << "Thanks for playing!\n";
        return 0;
    }