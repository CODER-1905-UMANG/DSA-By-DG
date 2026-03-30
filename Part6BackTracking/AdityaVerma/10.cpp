//N queens !!

#include<iostream>
#include<vector>
using namespace std;

//t.c -> O(n!*n)
bool isValidPos(int row,int col,int n,vector<string>& board){
    
    //check for vertically
    for(int i=0;i<n;i++){
        if(board[i][col]=='Q') return false;
    }

    //check diagonally upward left
    int r = row , c = col;
    while(r>=0 && c>=0){
        if(board[r][c]=='Q')return false;
        r-- , c--;
    }

    //check diagonally upward right
    r = row , c = col;
    while(r>=0 && c<n){
        if(board[r][c]=='Q')return false;
        r-- , c++;
    }

    return true; //valid pos
}
void solve(int n,vector<vector<string>>& ans,vector<string>& board,int idx){
    
    //base case
    if(idx==n){
        ans.push_back(board);
        return;
    }

    for(int i=0;i<n;i++){
        int row = idx;
        int col = i;
        if(isValidPos(row,col,n,board)){
            board[row][col] = 'Q';

            solve(n,ans,board,idx+1);

            board[row][col] = '.';
        }
    }
}
vector<vector<string>> method1(int n){
    vector<vector<string>> ans;
    vector<string> board(n,string(n,'.'));

    solve(n,ans,board,0);
    return ans;

}

int main(){
    int n = 4;
    vector<vector<string>> ans = method1(n);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<"  ";
        }
        cout<<endl;
    }
    return 0;
}