#include <iostream>
#include <vector>
#include <string>
#include <limits>

class TicTacToe {
private:
    std::vector<std::vector<char>> board;
    char currentPlayer;
    bool gameOver;
    char winner;

public:
    TicTacToe() : board(3, std::vector<char>(3, ' ')), currentPlayer('X'), gameOver(false), winner(' ') {}

    void displayBoard() {
        std::cout << "\n   1   2   3\n";
        std::cout << "1  " << board[0][0] << " | " << board[0][1] << " | " << board[0][2] << "\n";
        std::cout << "  ---+---+---\n";
        std::cout << "2  " << board[1][0] << " | " << board[1][1] << " | " << board[1][2] << "\n";
        std::cout << "  ---+---+---\n";
        std::cout << "3  " << board[2][0] << " | " << board[2][1] << " | " << board[2][2] << "\n\n";
    }

    bool isValidMove(int row, int col) {
        if (row < 1 || row > 3 || col < 1 || col > 3) {
            return false;
        }
        return board[row - 1][col - 1] == ' ';
    }

    void makeMove(int row, int col) {
        board[row - 1][col - 1] = currentPlayer;
    }

    bool checkWin() {
        // Check rows
        for (int i = 0; i < 3; i++) {
            if (board[i][0] != ' ' && board[i][0] == board[i][1] && board[i][1] == board[i][2]) {
                winner = board[i][0];
                return true;
            }
        }

        // Check columns
        for (int j = 0; j < 3; j++) {
            if (board[0][j] != ' ' && board[0][j] == board[1][j] && board[1][j] == board[2][j]) {
                winner = board[0][j];
                return true;
            }
        }

        // Check diagonals
        if (board[0][0] != ' ' && board[0][0] == board[1][1] && board[1][1] == board[2][2]) {
            winner = board[0][0];
            return true;
        }
        if (board[0][2] != ' ' && board[0][2] == board[1][1] && board[1][1] == board[2][0]) {
            winner = board[0][2];
            return true;
        }

        return false;
    }

    bool checkDraw() {
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                if (board[i][j] == ' ') {
                    return false;
                }
            }
        }
        return true;
    }

    void switchPlayer() {
        currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
    }

    void getPlayerMove() {
        int row, col;
        std::cout << "Player " << currentPlayer << ", enter your move (row column): ";
        
        while (!(std::cin >> row >> col) || !isValidMove(row, col)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid move! Please enter row (1-3) and column (1-3) for an empty cell: ";
        }
        
        makeMove(row, col);
    }

    void playGame() {
        std::cout << "Welcome to Tic-Tac-Toe!\n";
        std::cout << "Players take turns. Enter row and column numbers (1-3).\n";
        
        while (!gameOver) {
            displayBoard();
            getPlayerMove();
            
            if (checkWin()) {
                displayBoard();
                std::cout << "Congratulations! Player " << winner << " wins!\n";
                gameOver = true;
            } else if (checkDraw()) {
                displayBoard();
                std::cout << "It's a draw! Game over.\n";
                gameOver = true;
            } else {
                switchPlayer();
            }
        }
    }

    void resetGame() {
        board = std::vector<std::vector<char>>(3, std::vector<char>(3, ' '));
        currentPlayer = 'X';
        gameOver = false;
        winner = ' ';
    }

    bool playAgain() {
        char choice;
        std::cout << "\nWould you like to play again? (y/n): ";
        std::cin >> choice;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        return (choice == 'y' || choice == 'Y');
    }
};

int main() {
    TicTacToe game;
    
    do {
        game.resetGame();
        game.playGame();
    } while (game.playAgain());
    
    std::cout << "Thanks for playing Tic-Tac-Toe!\n";
    return 0;
}
