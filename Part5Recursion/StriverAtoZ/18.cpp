//rat in a maze!!

#include<iostream>
#include<vector>
using namespace std;

void solve(vector<vector<int>>& grid,vector<string>& ans,string path,int i,int j,vector<vector<bool>>& visited){
    int m = grid.size();
    int n = grid[0].size();

    //base cases

    if(i<0 || j<0 || i>=m || j>=n) return; //not valid path

    if(visited[i][j]) return; //already visited !!

    if(grid[i][j]==0) return; //we cannot move on this path !!

    if(i==m-1 && j==n-1){       
        ans.push_back(path);
        return;
    }


    //mark visited
    visited[i][j] = true;  //do

    //explore
    //go to left
    solve(grid,ans,path+'L',i,j-1,visited);

    //go to right
    solve(grid,ans,path+'R',i,j+1,visited);

    //go to up
    solve(grid,ans,path+'U',i-1,j,visited);

    //go to down
    solve(grid,ans,path+'D',i+1,j,visited);

    visited[i][j] = false; //undo

}

vector<string> findPath(vector<vector<int>>& grid){
    if(grid[0][0]==0) return {};
    int n = grid.size();
    vector<vector<bool>> visited(n,vector<bool>(n,false));
    vector<string> ans;
    string path = "";
    solve(grid,ans,path,0,0,visited);
    return ans;
}

int main(){
    vector<vector<int>> grid = {{1, 0, 0, 0},{1, 1, 0, 1},{1, 1, 0, 0},{0, 1, 1, 1}};
    vector<string> res = findPath(grid);
    for(int i=0;i<res.size();i++){
        for(int j=0;j<res[i].size();j++){
            cout<<res[i][j];
        }
        cout<<endl;
    }
    return 0;
}