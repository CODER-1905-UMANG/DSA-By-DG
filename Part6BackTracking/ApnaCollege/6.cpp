//sudoku solver !!

#include<iostream>
#include<vector>
using namespace std;



void print(vector<vector<char>>& board){
    for(int i=0;i<board.size();i++){
        for(int j=0;j<board[i].size();j++){
            cout<<board[i][j]<<" ";
        }
        cout<<endl;
    }
}

bool isValid(char ch,int i,int j,vector<vector<char>>& board){

    //check vertically
    for(int row=0;row<9;row++){
        if(board[row][j]==ch) return false;
    }

    //check horizontally
    for(int col=0;col<9;col++){
        if(board[i][col]==ch) return false;
    }

    int row = (i/3)*3;
    int col = (j/3)*3;
    for(int r=row;r<=row+2;r++){
        for(int c=col;c<=col+2;c++){
            if(board[r][c]==ch) return false;
        }
    }

    return true;
}
bool sudokuSolver(vector<vector<char>>& board){
    
    for(int i=0;i<9;i++){
        for(int j=0;j<9;j++){
            if(board[i][j]!='.') continue;

            //options
            for(char ch='1';ch<='9';ch++){
                if(isValid(ch,i,j,board)){

                    //place it
                    board[i][j] = ch;
                    if(sudokuSolver(board)) return true;
                    board[i][j] = '.';
                    
                }
            }
            return false;
        }
    }

    return true;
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


    sudokuSolver(board);

    print(board);
    return 0;
}