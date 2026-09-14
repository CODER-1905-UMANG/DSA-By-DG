//leetcode 64 -> Minimum Path Sum

#include<iostream>
#include<vector>
#include<climits>
using namespace std;

//method 1 -> using recursion + memo
int solve(vector<vector<int>>& grids,int m,int n,int i,int j,vector<vector<int>>& dp){
    if(i>=m || j>=n){
        return INT_MAX;
    }

    if(dp[i][j]!=-1){
        return dp[i][j];
    }

    if(i==m-1 && j==n-1){
        return dp[i][j] = grids[i][j];
    }

    int down = solve(grids,m,n,i+1,j,dp);
    int right = solve(grids,m,n,i,j+1,dp);

    return dp[i][j] = grids[i][j] + min(down,right);

}
int method1(vector<vector<int>>& grids){
    int m = grids.size();
    int n = grids[0].size();

    vector<vector<int>> dp(m,vector<int> (n,-1));

    return solve(grids,m,n,0,0,dp);
}


int method2(vector<vector<int>>& grid){
    int m = grid.size();
    int n = grid[0].size();

    vector<vector<int>> dp(m,vector<int> (n));

    //filling first celll
    dp[0][0] = grid[0][0];

    //filling first row
    for(int col=1;col<n;col++){
        dp[0][col] = grid[0][col] + dp[0][col-1];
    }

    //filling first colum
    for(int row=1;row<m;row++){
        dp[row][0] = dp[row-1][0] + grid[row][0];
    }

    //filling remaining
    for(int i=1;i<m;i++){
        for(int j=1;j<n;j++){
            dp[i][j] = min(dp[i-1][j],dp[i][j-1]) + grid[i][j];
        }
    }

    return dp[m-1][n-1];
    
}
int main(){
    vector<vector<int>> grids = {{1,3,1},{1,5,1},{4,2,1}};
    cout<<method1(grids)<<endl;
    cout<<method2(grids)<<endl;
    return 0;
}