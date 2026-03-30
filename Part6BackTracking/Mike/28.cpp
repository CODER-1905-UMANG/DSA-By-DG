//sudoku solver !! #leetcode 37

#include<iostream>
#include<vector>
using namespace std;


bool isValid(vector<vector<char>>& board,int row,int col,char digit){

    //checking row
    for(int i=0;i<9;i++){
        if(board[row][i]==digit) return false;
    }

    //checking column
    for(int i=0;i<9;i++){
        if(board[i][col]==digit) return false;
    }

    //checking in same grid
    int new_row = (row/3)*3;
    int new_col = (col/3)*3;

    for(int i=new_row;i<=new_row+2;i++){
        for(int j=new_col;j<=new_col+2;j++){
            if(board[i][j]==digit) return false;
        }
    }
    return true;
}
bool method1(vector<vector<char>>& board){

    for(int i=0;i<9;i++){
        for(int j=0;j<9;j++){

            if(board[i][j]=='.'){
                for(char ch='1';ch<='9';ch++){
                    if(isValid(board,i,j,ch)){
                        board[i][j] = ch; //do
                        if(method1(board))return true;     //explore
                        board[i][j] = '.';      //undo
                    }
                }
                return false;
            }
        }
    }

    return true; //all fields are already filled !!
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

    method1(board);

    for(int i=0;i<9;i++){
        for(int j=0;j<9;j++){
            cout<<board[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}