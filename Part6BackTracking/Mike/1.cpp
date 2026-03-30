//word search !! #leetcode 79

#include<iostream>
#include<vector>
using namespace std;


vector<vector<int>> directions = {{0,1},{1,0},{0,-1},{-1,0}};
bool isFind(vector<vector<char>>& board,string& word,int i,int j,int idx){
    
    int n = board.size();
    int m = board[0].size();

    //base cases
    if(idx==word.length()){  
        return true;
    }

    if(i<0 || j<0 || i>=n || j>=m || board[i][j]=='$' || board[i][j]!=word[idx]) return false;

    //proceed if true

    //do
    char temp = board[i][j]; 

    board[i][j] = '$';

    for(auto &dir:directions){
        int i_ = i + dir[0];
        int j_ = j + dir[1];

        if(isFind(board,word,i_,j_,idx+1)){
            return true;
        }
    }

    //backtrack undo
    board[i][j] = temp;

    return false;

}
bool isPresent(vector<vector<char>>& board,string& word){
    
    int n = board.size();
    int m = board[0].size();
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){

            if(board[i][j]==word[0] && isFind(board,word,i,j,0)){
                return true;
            }
        }
    }

    return false;
}

int main(){
    vector<vector<char>> board = {{'A','B','C','E'},{'S','F','C','S'},{'A','D','E','E'}};
    string word = "ABCCED";

    cout<<isPresent(board,word)<<endl;
    return 0;
}