#include<iostream>
#include<vector>
using namespace std;

bool isSafe(vector<string> & board, int row, int col, int n){ //O(n)
    //horizontal
    for(int j=0; j<n; j++){
        if(board[row][j]=='Q'){
            return false;
        }
    }

    //vertical
    for(int i=0; i<n; i++){
        if(board[i][col]=='Q'){
            return false;
        }
    }
}