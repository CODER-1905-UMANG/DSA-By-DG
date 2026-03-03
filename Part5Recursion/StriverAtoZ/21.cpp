//sudoko solver -> leetcode 37 !!

#include<iostream>
#include<vector>
using namespace std;


bool isSafe(vector<vector<char>>& board,int row,int col,char digit){
    
    //check vertically
    for(int i=0;i<9;i++){
        if(board[i][col]==digit) return false;
    }

    //check horizontally
    for(int j=0;j<9;j++){
        if(board[row][j]==digit) return false;
    }

    //check in same grid
    int srow = (row/3)*3;
    int scol = (col/3)*3;
    for(int i=srow;i<srow+3;i++){
        for(int j=scol;j<scol+3;j++){
            if(board[i][j]==digit) return false;
        }
    }

    return true;
}
bool solve(vector<vector<char>>& board,int row,int col){
    
    //base case !!
    if(row==9){
        return true;
    }

    int nextRow = row;
    int nextCol = col + 1;
    if(nextCol==9){
        nextRow ++;
        nextCol = 0;
    }

    if(board[row][col]!='.'){
        return solve(board,nextRow,nextCol);
    }

    for(char dig='1';dig<='9';dig++){
        if(isSafe(board,row,col,dig)){
            board[row][col] = dig;

            if(solve(board,nextRow,nextCol)){
                return true;
            }

            board[row][col] = '.';
        }
    }
    return false;
}
void sudokoSolver(vector<vector<char>>& board,int row,int col){
    solve(board,row,col);
    return;
}

int main(){
    vector<vector<char>> board = {
        {'5','3','.','.','7','.','.','.','.'},
        {'6','.','.','1','9','5','.','.','.'},
        {'.','9','8','.','.','.','.','6','.'},
        {'8','.','.','.','6','.','.','.','3'},
        {'4','.','.','8','.','3','.','.','1'},
        {'7','.','.','.','2','.','.','.','6'},
        {'.','6','.','.','.','.','2','8','.'},
        {'.','.','.','4','1','9','.','.','5'},
        {'.','.','.','.','8','.','.','7','9'}
    };
    

    sudokoSolver(board,0,0);
    for(int i=0;i<board.size();i++){
        for(int j=0;j<board[i].size();j++){
            cout<<board[i][j]<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}