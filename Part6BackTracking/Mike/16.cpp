//path with maximum gold !! -> leetcode 1219

//ques kya hain??
//apko ek matrix(grid) given hain of size m*n , jha pe each cell represents the gold in that cell 
//u have to maximum amount of gold you can collect under conditions ::
// Every time you are located in a cell you will collect all the gold in that cell.
// From your position, you can walk one step to the left, right, up, or down.
// You can't visit the same cell more than once.
// Never visit a cell with 0 gold.
// You can start and stop collecting gold from any position in the grid that has some gold.


#include<iostream>
#include<vector>
using namespace std;

vector<vector<int>> directions = {{0,1},{1,0},{-1,0},{0,-1}};
int DFS(vector<vector<int>>& grid,int i,int j){

    int m = grid.size();
    int n = grid[0].size();

    //base case
    if(i<0 || j<0 || i>=m || j>=n || grid[i][j]==0){
        return 0;
    }

    int currGold = grid[i][j];
    grid[i][j] = 0;

    int maxGold = 0;
    for(auto &dir:directions){
        int new_x = dir[0] + i;
        int new_y = dir[1] + j;

        maxGold = max(maxGold,DFS(grid,new_x,new_y));
    }

    grid[i][j] = currGold;

    return currGold + maxGold;

}
int method1(vector<vector<int>>& grid){
    int maxGold = 0;
    for(int i=0;i<grid.size();i++){
        for(int j=0;j<grid[i].size();j++){
            
            if(grid[i][j]!=0){
                maxGold = max(maxGold,DFS(grid,i,j));
            }
        }
    }

    return maxGold;
}

int main(){
    vector<vector<int>> grid = {{0,6,0},{5,8,7},{0,9,0}};
    cout<<method1(grid);
    return 0;
}