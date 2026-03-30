//rat in a maze problem !!

#include<iostream>
#include<vector>
using namespace std;

void solve(vector<vector<int>>& grid,vector<string>& ans,string& temp,int row,int col,vector<vector<bool>>& visited){
    //base cases
    int n = grid.size();
    if(row>=n || col>=n || row<0 || col<0) return;

    if(grid[row][col]==0) return;

    if(visited[row][col]) return;

    if(row==n-1 && col==n-1){
        ans.push_back(temp);
        return;
    }

    visited[row][col] = true;

    //move to left
    temp.push_back('L');
    solve(grid,ans,temp,row,col-1,visited);
    temp.pop_back();

    //move to right
    temp.push_back('R');
    solve(grid,ans,temp,row,col+1,visited);
    temp.pop_back();

    //move to down
    temp.push_back('D');
    solve(grid,ans,temp,row+1,col,visited);
    temp.pop_back();

    //move to up
    temp.push_back('U');
    solve(grid,ans,temp,row-1,col,visited);
    temp.pop_back();

    visited[row][col] = false;


}
vector<string> method1(vector<vector<int>>& grid){
    if(grid[0][0]==0) return {};

    int n = grid.size();
    vector<string> ans;
    string temp = "";
    vector<vector<bool>> visited(n,vector<bool>(n,false));
    solve(grid,ans,temp,0,0,visited);
    return ans;
}

void solve2(vector<vector<int>>& grid,vector<string>& ans,string& temp,int row,int col){
    //base case
    int n = grid.size();
    if(row>=n || col>=n || row<0 || col<0) return;

    if(grid[row][col]==0 || grid[row][col]==-1) return;

    if(row==n-1 && col==n-1){
        ans.push_back(temp);
        return;
    }

    grid[row][col] = -1; //mark as visited !!

    //move to left
    temp.push_back('L');
    solve2(grid,ans,temp,row,col-1);
    temp.pop_back();

    //move to right
    temp.push_back('R');
    solve2(grid,ans,temp,row,col+1);
    temp.pop_back();

    //move to down
    temp.push_back('D');
    solve2(grid,ans,temp,row+1,col);
    temp.pop_back();

    //move to up
    temp.push_back('U');
    solve2(grid,ans,temp,row-1,col);
    temp.pop_back();

    grid[row][col] = 1; //render ya undo


}
vector<string> method2(vector<vector<int>>& grid){
    if(grid[0][0]==0) return {};

    int n = grid.size();
    string temp = "";
    vector<string> ans;
    solve2(grid,ans,temp,0,0);
    return ans;
}

int main(){
    vector<vector<int>> grid = {{1, 0, 0, 0},{1, 1, 0, 1},{1, 1, 0, 0},{0, 1, 1, 1}};
    vector<string> ans = method2(grid);

    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<endl;
    }
    return 0;
}