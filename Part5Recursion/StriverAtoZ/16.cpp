//word search -> leetcode 79

#include<iostream>
#include<vector>
using namespace std;

vector<vector<int>> directions = {{0,1},{1,0},{-1,0},{0,-1}};
bool solve(vector<vector<char>>& board,string word,int i,int j,int m,int n,int idx){
    //base cases
    if(idx==word.size()){
        return true;
    }

    if(i<0 || j<0 || i>=m || j>=n || board[i][j]=='$'){
        return false;
    }

    if(board[i][j]!=word[idx]) return false;

    char ch = board[i][j];   //do
    board[i][j] = '$';

    for(auto &dir:directions){   //explore
        int new_i = i + dir[0];
        int new_j = j + dir[1];

        if(solve(board,word,new_i,new_j,m,n,idx+1)){
            return true;
        }
    }

    board[i][j] = ch; //undo

    return false;

}

bool isFound(vector<vector<char>>& board,string word){
    int m = board.size(); //no of rows !!
    int n = board[0].size(); //no of columns !!

    //check for word in board !!
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(board[i][j]==word[0] && solve(board,word,i,j,m,n,0)){
                return true;
            }
        }
    }

    return false;
}

int main(){
    string word = "ABCB";
    vector<vector<char>> board = {
        {'A','B','C','E'},
        {'S','F','C','S'},
        {'A','D','E','E'}
    };

    cout<<isFound(board,word)<<endl;

    return 0;
}