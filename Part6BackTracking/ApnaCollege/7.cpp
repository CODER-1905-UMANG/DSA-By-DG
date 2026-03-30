//rat in a Maze!!

#include<iostream>
#include<vector>
using namespace std;


void solve(vector<vector<int>>& maze,string& temp,vector<string>& ans,vector<vector<bool>>& visited,int i,int j){
    int n = maze.size();
    //base case

    if(i>=n || j>=n || i<0 || j<0 || maze[i][j]==0 || visited[i][j]) return;

    if(i==n-1 && j==n-1){
        ans.push_back(temp);
        return;
    }

    visited[i][j] = true;



    //down
    temp.push_back('D');
    solve(maze,temp,ans,visited,i+1,j);
    temp.pop_back();

    //left
    temp.push_back('L');
    solve(maze,temp,ans,visited,i,j-1);
    temp.pop_back();

    //right
    temp.push_back('R');
    solve(maze,temp,ans,visited,i,j+1);
    temp.pop_back();

    //up
    temp.push_back('U');
    solve(maze,temp,ans,visited,i-1,j);
    temp.pop_back();

    visited[i][j] = false;

}
vector<string> findPath(vector<vector<int>>& maze){
    int n = maze.size();
    vector<string> ans;
    string temp = "";

    if(maze[0][0]==0) return ans;

    vector<vector<bool>> visited(n,vector<bool>(n,false));

    solve(maze,temp,ans,visited,0,0);
    return ans;
}

int main(){
    vector<vector<int>> maze = {{1,0,0,0},
    {1,1,0,1},{1,1,0,0},
    {0,1,1,1}};

    vector<string> ans = findPath(maze);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<endl;
    }


    return 0;
}