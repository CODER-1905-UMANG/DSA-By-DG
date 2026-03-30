//valid Sudoku !! #leetcode 36
//check for valid sudoku or not ??

#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

//method 1 -> brute force method
bool traverse(int srow,int erow,int scol,int ecol,vector<vector<char>>& board){
    
    unordered_set<char> st;
    for(int i=srow;i<=erow;i++){
        for(int j=scol;j<ecol;j++){
            if(board[i][j]=='.')continue;
            if(st.count(board[i][j])) return false;
            st.insert(board[i][j]);
        }
    }

    return true;
}
bool method1(vector<vector<char>>& board){
    //checking for all rows
    for(int row=0;row<9;row++){
        unordered_set<char> st;
        for(int col=0;col<9;col++){
            if(board[row][col]=='.')continue;
            if(st.count(board[row][col])) return false;
            st.insert(board[row][col]);
        }
    }

    //checking for all columns
    for(int col=0;col<9;col++){
        unordered_set<char> st;
        for(int row=0;row<9;row++){
            if(board[row][col]=='.')continue;
            if(st.count(board[row][col])) return false;
            st.insert(board[row][col]);
        }
    }

    //checking in grids
    for(int srow=0;srow<9;srow+=3){
        int erow = srow+2;
        for(int scol=0;scol<9;scol+=3){
            int ecol = scol+2;
            if(!traverse(srow,erow,scol,ecol,board)) return false;
        }
    }

    return true;
}



//method 2 
bool method2(vector<vector<char>>& board){

    unordered_set<string> st;
    for(int i=0;i<9;i++){
        for(int j=0;j<9;j++){
            if(board[i][j]=='.')continue;

            string row = string(1,board[i][j]) + "_row_" + to_string(i);
            string col = string(1,board[i][j]) + "_col_" + to_string(j);

            string box = string(1,board[i][j]) + "_grid_" + to_string(i/3) + to_string(j/3);

            if(st.count(row) || st.count(col) || st.count(box)){
                return false;
            }

            st.insert(row);
            st.insert(col);
            st.insert(box);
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

    cout<<method2(board)<<endl;

    return 0;
}