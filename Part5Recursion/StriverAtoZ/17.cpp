//N queen Problem 

#include<iostream>
#include<vector>
using namespace std;

//not optimised check version of digonal checking
bool checkDiagonally(int row,int col,vector<string>& board){
    int m = board[0].size();

    int i = row , j = col;
    //upper left digonal
    while(i>=0 && j>=0){
        if(board[i][j]=='Q') return false;
        i-- , j--;
    }

    i = row,j=col;
    //upper right diagonal
    while(i>=0 && j<m){
        if(board[i][j]=='Q') return false;
        i--,j++;
    }

    return true;
}
void solve(vector<vector<string>>& ans,vector<string>& board,vector<bool>& column,int row,int n){
    //base casees
    if(row==n){
        ans.push_back(board);
        return;
    }

    
    for(int i=0;i<n;i++){
        if(!column[i] && checkDiagonally(row,i,board)){
            //do
            column[i] = 1;
            board[row][i] = 'Q';

            //explore
            solve(ans,board,column,row+1,n);

            //undo 
            column[i] = 0;
            board[row][i] = '.';
        }
    }
}

void solve2(vector<vector<string>>& ans,vector<string>& board,vector<bool>& column,vector<bool>& diagonal1,vector<bool>& diagonal2,int row,int n){
    //base casees
    if(row==n){
        ans.push_back(board);
        return;
    }

    
    for(int i=0;i<n;i++){
        int x = row+i;
        int y = (row-i) + (n-1);
        if(!column[i] && !diagonal1[x] && !diagonal2[y]){
            //do
            column[i] = 1;
            board[row][i] = 'Q';
            diagonal1[x] = 1;
            diagonal2[y] = 1;

            //explore
            solve(ans,board,column,row+1,n);

            //undo 
            column[i] = 0;
            board[row][i] = '.';
            diagonal1[x] = 0;
            diagonal2[y] = 0;
        }
    }
}

vector<vector<string>> NQueen(int n){
    vector<vector<string>> ans;
    vector<string> board(n,string(n,'.'));

    vector<bool> column(n,false);
    vector<bool> diagonal1(2*n-1,false);
    vector<bool> diagonal2(2*n-1,false);
    int row = 0;
    solve2(ans,board,column,diagonal1,diagonal2,row,n);
    return ans;
    
}



int main(){
    int n = 4;
    vector<vector<string>> ans = NQueen(n);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<endl;
        }
        cout<<endl;
        cout<<endl;
    }
    return 0;
}