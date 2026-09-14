//leetcode 1594 -> Maximum Non Negative Product in a Matrix

#include<iostream>
#include<vector>
#include<utility>
#include <bits/stdc++.h>
#include<climits>
using namespace std;
using ll = long long;

int mod = 1e9+7;

pair<ll,ll> solve(vector<vector<int>>& grid,int m,int n,vector<vector<pair<ll,ll>>>& dp,int i,int j){
    if(i>=m || j>=n){
        return {LLONG_MIN,LLONG_MAX};
    }

    if(dp[i][j] != make_pair(LLONG_MIN,LLONG_MAX)){
        return dp[i][j];
    }

    if(i==m-1 && j==n-1){
        return dp[i][j] = {grid[i][j] , grid[i][j]};
    }

    ll maxVal = LLONG_MIN;
    ll minVal = LLONG_MAX;

    if(i+1 < m){
        pair<ll,ll> p = solve(grid,m,n,dp,i+1,j);
        maxVal = max({maxVal,p.first*grid[i][j],p.second*grid[i][j]});
        minVal = min({minVal,p.first*grid[i][j],p.second*grid[i][j]});
    }

    if(j+1 < n){
        pair<ll,ll> p = solve(grid,m,n,dp,i,j+1);
        maxVal = max({maxVal,p.first*grid[i][j],p.second*grid[i][j]});
        minVal = min({minVal,p.first*grid[i][j],p.second*grid[i][j]});
    }

    return dp[i][j] = {maxVal,minVal};
}
int method1(vector<vector<int>>& grid){
    int m = grid.size();
    int n = grid[0].size();

    vector<vector<pair<ll,ll>>> dp(m,vector<pair<ll,ll>> (n,{LLONG_MIN,LLONG_MAX}));

    ll res = solve(grid,m,n,dp,0,0).first;
    if(res<0) return -1;
    return res%mod;
}


//method 2 -> bottom up approach
int method2(vector<vector<int>>& grid){
    int m = grid.size();
    int n = grid[0].size();

    vector<vector<pair<ll,ll>>> dp(m,vector<pair<ll,ll>> (n));

    //filling first cell
    dp[0][0] = {grid[0][0],grid[0][0]};

    //filling first row
    for(int col=1;col<n;col++){
        dp[0][col] = {grid[0][col]*dp[0][col-1].first,grid[0][col]*dp[0][col-1].second};
    }

    //filling first col
    for(int row=1;row<m;row++){
        dp[row][0] = {grid[row][0]*dp[row-1][0].first , grid[row][0]*dp[row-1][0].second};
    }

    //filling rest cells
    for(int i=1;i<m;i++){
        for(int j=1;j<n;j++){
            ll upmax = dp[i-1][j].first;
            ll upmin = dp[i-1][j].second;

            ll leftmax = dp[i][j-1].first;
            ll leftmin = dp[i][j-1].second;

            dp[i][j].first = max({upmax*grid[i][j],upmin*grid[i][j],leftmax*grid[i][j],leftmin*grid[i][j]});
            dp[i][j].second = min({upmax*grid[i][j],upmin*grid[i][j],leftmax*grid[i][j],leftmin*grid[i][j]});
        }
    }

    if(dp[m-1][n-1].first < 0){
        return -1;
    }

    return (dp[m-1][n-1].first) % mod;
}
int main(){
    vector<vector<int>> grid = {{1,-2,1},{1,-2,1},{3,-4,1}};
    cout<<method1(grid)<<endl;
    cout<<method2(grid)<<endl;

    return 0;
}