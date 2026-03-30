//knight tours configuration !! #leetcode 2596

#include<iostream>
#include<vector>
using namespace std;

bool solve(vector<vector<int>>& grid,int row,int col,int expVal,int n){

    //base case
    if(row>=n || col>=n || row<0 || col<0 || grid[row][col]!=expVal) return false;

    if(grid[row][col] == (n*n-1)) return true;

    int ans1 = solve(grid,row-2,col+1,expVal+1,n);
    int ans2 = solve(grid,row-1,col+2,expVal+1,n);
    int ans3 = solve(grid,row+1,col+2,expVal+1,n);
    int ans4 = solve(grid,row+2,col+1,expVal+1,n);
    int ans5 = solve(grid,row+2,col-1,expVal+1,n);
    int ans6 = solve(grid,row+1,col-2,expVal+1,n);
    int ans7 = solve(grid,row-1,col-2,expVal+1,n);
    int ans8 = solve(grid,row-2,col-1,expVal+1,n);

    return ans1 || ans2 || ans3 || ans4 || ans5 || ans6 || ans7 || ans8;
}
bool checkValidGrid(vector<vector<int>>& grid){
    int n = grid.size();
    return solve(grid,0,0,0,n);
}

int main(){

    vector<vector<int>> grid = {{0,11,16,5,20},{17,4,19,10,15},{12,1,8,21,6},{3,18,23,14,9},{24,13,2,7,22}};
    cout<<checkValidGrid(grid)<<endl;

    return 0;
}