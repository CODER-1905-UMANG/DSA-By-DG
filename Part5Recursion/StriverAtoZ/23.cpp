//is valid sudoko -> leetcode 36 !!

#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;


//method 1
bool traverse(vector<vector<char>>& board,int srow,int erow,int scol,int ecol){
    unordered_set<char> st;
    for(int row=srow;row<=erow;row++){
        for(int col=scol;col<=ecol;col++){
            if(board[row][col]=='.') continue;
            if(st.find(board[row][col])!=st.end()) return false;
            st.insert(board[row][col]);
        }
    }
    return true;
}

bool isValidSudoko(vector<vector<char>>& board){

    //check for rows
    for(int row=0;row<9;row++){
        unordered_set<char> st;
        for(int col=0;col<9;col++){
            if(board[row][col]=='.') continue;
            if(st.find(board[row][col])!=st.end()) return false;
            st.insert(board[row][col]);
        }
    }

    //check for column
    for(int col=0;col<9;col++){
        unordered_set<char> st;
        for(int row=0;row<9;row++){
            if(board[row][col]=='.') continue;
            if(st.find(board[row][col])!=st.end()) return false;
            st.insert(board[row][col]);
        }
    }

    //check in grids 3*3
    for(int srow=0;srow<9;srow+=3){
        int erow = srow+2;
        for(int scol=0;scol<9;scol+=3){
            int ecol = scol+2;
            if(!traverse(board,srow,erow,scol,ecol)){
                return false;
            }
        }
    }

    return true;
}


//method 2
bool isValidSudoko2(vector<vector<char>>& board){
    unordered_set<string> st;
    for(int i=0;i<9;i++){
        for(int j=0;j<9;j++){
            if(board[i][j]=='.')continue;

            string row = string(1,board[i][j]) + "_row_" + string(1,i);
            string col = string(1,board[i][j]) + "_col_" + string(1,j);
            string grid = string(1,board[i][j]) + "_row_" + string(1,i/3) + "_col_" + string(1,j/3);

            if(st.find(row)!=st.end() || st.find(col)!=st.end() || st.find(grid)!=st.end()){
                return false;
            }

            st.insert(row);
            st.insert(col);
            st.insert(grid);
        }
    }
    return true;
}

int main(){
    vector<vector<char>> board ={
        {'5','3','.','.','7','.','.','.','.'},
        {'6','.','.','1','9','5','.','.','.'},
        {'.','9','8','.','.','.','.','6','.'},
        {'8','.','.','.','6','.','.','.','3'},
        {'4','.','.','8','.','3','.','.','1'},
        {'7','.','.','.','2','.','.','.','6'},
        {'.','6','.','.','.','.','2','8','.'},
        {'.','.','.','4','1','9','.','.','5'},
        {'.','.','.','.','8','.','.','7','9'}};

    cout<<isValidSudoko2(board)<<endl;
    return 0;
}