//sudoku solver !!

#include<iostream>
#include<vector>
using namespace std;

//t.c of both approaches -> O(9^K) where K = total no of cells 

bool isValidNum(vector<vector<char>>& board,char ch,int row,int col){
    
    //check horizontally
    for(int j=0;j<9;j++){
        if(board[row][j]==ch) return false;
    }

    //check vertically
    for(int i=0;i<9;i++){
        if(board[i][col]==ch) return false;
    }

    //in same grid checking
    int r = (row/3)*3;
    int c = (col/3)*3;

    for(int i=r;i<r+3;i++){
        for(int j=c;j<c+3;j++){
            if(board[i][j]==ch) return false;
        }
    }

    return true;
}
bool method1(vector<vector<char>>& board){

    for(int row=0;row<9;row++){
        for(int col=0;col<9;col++){
            if(board[row][col]!='.') continue;

            for(char ch='1';ch<='9';ch++){
                if(isValidNum(board,ch,row,col)){

                    board[row][col] = ch;

                    if(method1(board)){
                        return true;
                    };

                    board[row][col] = '.';
                }
            }

            return false;
        }
    }
    return true;
}


bool solve(vector<vector<char>>& board,int row,int col){
    if(row==9){
        return true;
    }

    int nextRow = row;
    int nextCol = col + 1;
    if(nextCol==9){
        nextCol = 0;
        nextRow = row+1;
    }

    if(board[row][col]!='.') return solve(board,nextRow,nextCol);

    for(char ch='1';ch<='9';ch++){
        if(isValidNum(board,ch,row,col)){

            board[row][col] = ch;

            if(solve(board,nextRow,nextCol)){
                return true;
            }

            board[row][col] = '.';
        }
    }
    return false;
}
void method2(vector<vector<char>>& board){
    solve(board,0,0);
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

    method2(board);
    for(int i=0;i<board.size();i++){
        for(int j=0;j<board[i].size();j++){
            cout<<board[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}