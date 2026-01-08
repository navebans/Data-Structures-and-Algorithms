#include<iostream>
#include<vector>
using namespace std;

bool isSafe(vector<vector<char>>& board, int row, int col, char dig){
    // Check row
    for(int j = 0; j < 9; j++){
        if(board[row][j] == dig){
            return false;
        }
    }

    // Check column
    for(int i = 0; i < 9; i++){
        if(board[i][col] == dig){
            return false;
        }
    }

    // Check 3x3 grid
    int srow = (row / 3) * 3;
    int scol = (col / 3) * 3;
    for(int i = srow; i < srow + 3; i++){
        for(int j = scol; j < scol + 3; j++){
            if(board[i][j] == dig){
                return false;
            }
        }
    }
    return true;
}

bool helper(vector<vector<char>>& board, int row, int col){
    if(row == 9){
        return true; // Solved entire board
    }
    
    int nextrow = row, nextcol = col + 1;
    if(nextcol == 9){
        nextrow = row + 1;
        nextcol = 0;
    }

    if(board[row][col] != '.'){
        return helper(board, nextrow, nextcol); // Move to next cell
    }

    // Try placing digits from '1' to '9'
    for(char dig = '1'; dig <= '9'; dig++){
        if(isSafe(board, row, col, dig)){
            board[row][col] = dig; // Place the digit
            
            if(helper(board, nextrow, nextcol)){
                return true; // If solved, return true
            }
            
            board[row][col] = '.'; // Undo placement (backtrack)
        }
    }
    return false; // If no valid placement, return false
}

void solveSudoku(vector<vector<char>>& board){
    helper(board, 0, 0);
}

void printBoard(vector<vector<char>>& board){
    for(int i = 0; i < 9; i++){
        for(int j = 0; j < 9; j++){
            cout << board[i][j] << " ";
        }
        cout << endl;
    }
}

int main(){
    vector<vector<char>> board = {
        {'5', '3', '.', '.', '7', '.', '.', '.', '.'},
        {'6', '.', '.', '1', '9', '5', '.', '.', '.'},
        {'.', '9', '8', '.', '.', '.', '.', '6', '.'},
        {'8', '.', '.', '.', '6', '.', '.', '.', '3'},
        {'4', '.', '.', '8', '.', '3', '.', '.', '1'},
        {'7', '.', '.', '.', '2', '.', '.', '.', '6'},
        {'.', '6', '.', '.', '.', '.', '2', '8', '.'},
        {'.', '.', '.', '4', '1', '9', '.', '.', '5'},
        {'.', '.', '.', '.', '8', '.', '.', '7', '9'}
    };

    solveSudoku(board);
    printBoard(board);

    return 0;
}
