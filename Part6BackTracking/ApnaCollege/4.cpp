// N Queens !!

#include<iostream>
#include<vector>

using namespace std;
  

//methoddd  1
void printBoard(vector<vector<char>>& board){
    
    for(int i=0;i<board.size();i++){
        for(int j=0;j<board.size();j++){
            cout<<board[i][j]<<" ";
        }
        cout<<endl;
    }

    cout<<".............chess.............."<<endl;
    cout<<endl;
}

bool isValidPos(vector<vector<char>>& board,int row,int col){

    //checking in same col
    for(int i=row-1;i>=0;i--){
        if(board[i][col]=='Q')return false;
    }

    //upward diagonal left
    int i = row-1;
    int j = col-1;
    while(i>=0 && j>=0){
        if(board[i][j]=='Q') return false;
        i--;
        j--;
    }

    //upward diagonal right
    i = row-1;
    j = col+1;
    while(i>=0 && j<board.size()){
        if(board[i][j]=='Q') return false;
        i--;
        j++;
    }

    return true;
}
void solve1(vector<vector<char>>& board,int row,int& cnt){

    if(row==board.size()){
        printBoard(board);
        cnt++;
        return;
    }

    for(int j=0;j<board.size();j++){

        if(isValidPos(board,row,j)){
            board[row][j] = 'Q';
            solve1(board,row+1,cnt);
            board[row][j] = '.';
        }
    }
}

int method1(int n){

    vector<vector<char>> board(n,vector<char>(n,'.'));
    int cnt = 0;

    solve1(board,0,cnt);

    return cnt;
}




//method 2
void solve2(vector<vector<char>>& board,vector<int>& col,vector<int>& diag1,vector<int>& diag2,int row){

    int n = board.size();

    //base case
    if(row==board.size()){
        printBoard(board);
        return;
    }
    
    for(int j=0;j<board.size();j++){
        
        if(col[j]==0 && diag1[row+j]==0 && diag2[row-j+n]==0){

            board[row][j] = 'Q';
            col[j] = 1;
            diag1[row+j] = 1;
            diag2[row-j+n] = 1;

            solve2(board,col,diag1,diag2,row+1);


            board[row][j] = '.';
            col[j] = 0;
            diag1[row+j] = 0;
            diag2[row-j+n] = 0;
        }
    }
}
void method2(int n){
    vector<vector<char>> board(n,vector<char>(n,'.'));

    vector<int> col(n,0);
    vector<int> diag1(2*(n+1),0);
    vector<int> diag2(2*(n+1),0);

    solve2(board,col,diag1,diag2,0);
}


int main(){

    // int n = 4;
    // cout<<method1(n);


    int m = 4;
    method2(m);
    
    return 0;
}