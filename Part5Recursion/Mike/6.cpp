//N queens -> # leetcode 51 !!

#include<iostream>
#include<vector>
using namespace std;

//method 1 
bool isValid(int row,int col,vector<string>& board,int n){

    //look upward !!
    for(int i=row-1;i>=0;i--){
        if(board[i][col]=='Q'){
            return false;
        }
    }

    //diagonally upwards left
    for(int i=row-1,j=col-1;i>=0 && j>=0;i--,j--){
        if(board[i][j]=='Q'){
            return false;
        }
    }

    //diagonally upwards right
    for(int i=row-1,j=col+1;i>=0 && j<n;i--,j++){
        if(board[i][j]=='Q'){
            return false;
        }
    }

    return true; // it is valid position
}
void solve(int n,vector<string> &board,int row,vector<vector<string>>& ans){
    
    if(row>=n){
        ans.push_back(board);
        return;
    }

    for(int col=0;col<n;col++){

        if(isValid(row,col,board,n)){
            board[row][col] = 'Q';

            solve(n,board,row+1,ans);

            board[row][col] = '.';
        }
    }
}

vector<vector<string>> Nqueens(int n){
    vector<vector<string>> ans;

    vector<string> board(n,string(n,'.'));

    solve(n,board,0,ans); 

    return ans;

}



//method 2 -> using sets -> check out at leetcode submission 2 !!

int main(){
    vector<vector<string>> res = Nqueens(4);

    for(int k = 0; k < res.size(); k++){
        cout << "Solution " << k + 1 << ":\n";
        for(int i = 0; i < res[k].size(); i++){
            cout << res[k][i] << endl;
        }
        cout << endl;
    }
    return 0;
}