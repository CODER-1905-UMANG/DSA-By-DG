//leetcode -> 63 => Unique Paths II

#include<iostream>
#include<vector>
using namespace std;

//method 1 -> using recursion + memo
int solve(vector<vector<int>>& grid,vector<vector<int>>& dp,int i,int j,int m,int n){
    //base case
    if(i>=m || j>=n || grid[i][j]==1){
        return 0;
    }

    if(i==m-1 && j==n-1){
        return 1;
    }

    if(dp[i][j]!=-1){
        return dp[i][j];
    }

    int down = solve(grid,dp,i+1,j,m,n);
    int right = solve(grid,dp,i,j+1,m,n);

    return dp[i][j] = down + right;
}
int method1(vector<vector<int>>& grid){
    int m = grid.size();
    int n = grid[0].size();

    vector<vector<int>> dp(m,vector<int> (n,-1));

    return solve(grid,dp,0,0,m,n);
}


//method 2 -> bottom up approach
int method2(vector<vector<int>>& grid){
    int m = grid.size();
    int n = grid[0].size();

    vector<vector<int>> dp(m,vector<int> (n));

    //first cell
    dp[0][0] = 1;

    //first row
    for(int col=1;col<n;col++){
        if(grid[0][col] == 1){
            dp[0][col] = 0;
        }else{
            dp[0][col] = dp[0][col-1];
        }
    }

    //first col
    for(int row=1;row<m;row++){
        if(grid[row][0] == 1){
            dp[row][0] = 0;
        }else{
            dp[row][0] = dp[row-1][0];
        }
    }

    //rest filling
    for(int i=1;i<m;i++){
        for(int j=1;j<n;j++){
            if(grid[i][j]==1){
                dp[i][j] = 0;
            }else{
                dp[i][j] = dp[i-1][j] + dp[i][j-1];
            }
        }
    }

    return dp[m-1][n-1];
}
int main(){
    vector<vector<int>> grid = {{0,0,0},{0,1,0},{0,0,0}};
    cout<<method1(grid)<<endl;
    cout<<method2(grid)<<endl;
    return 0;
}