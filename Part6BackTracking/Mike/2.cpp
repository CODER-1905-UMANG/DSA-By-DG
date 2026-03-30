#include<iostream>
#include<vector>
using namespace std;

vector<vector<int>> directions = {{1,0},{0,1},{-1,0},{0,-1}};
void find(vector<vector<int>>& grid,int i,int j,int nonObstacle_cnt,int cnt,int &res){
    int m = grid.size();
    int n = grid[0].size();
    
    //base cases
    if(i<0 || j<0 ||i>=m || j>=n || grid[i][j]==-1){
        return;
    }

    if(grid[i][j]==2){
        if(nonObstacle_cnt==cnt){
            res++;
        }
        return;
    }

    grid[i][j] = -1;

    for(auto &dir:directions){
        int new_i = i + dir[0];
        int new_j = j + dir[1];

        //exploring all directions
        find(grid,new_i,new_j,nonObstacle_cnt,cnt+1,res);
    }

    grid[i][j] = 0;
}
int uniquePath(vector<vector<int>>& grid){
    int m = grid.size();
    int n = grid[0].size();

    int nonObstacle_cnt = 0;
    int start_x = 0 , start_y = 0;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(grid[i][j]==0){
                nonObstacle_cnt++;
            }

            if(grid[i][j]==1){
                start_x = i;
                start_y = j;
            }
        }
    }

    nonObstacle_cnt++;

    int res = 0;
    find(grid,start_x,start_y,nonObstacle_cnt,0,res);
    return res;
}

int main(){
    vector<vector<int>> grid = {{1,0,0,0},{0,0,0,0},{0,0,0,2}};
    cout<<uniquePath(grid)<<endl;
    return 0;
}