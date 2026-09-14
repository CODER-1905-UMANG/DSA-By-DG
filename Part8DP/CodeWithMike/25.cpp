//leetcode 62 -> Unique Paths

#include<iostream>
#include<vector>
using namespace std;

//t.c
//without memoization only using recusrion -> T.C = O(2^m+n)
//with memo -> T.C = O(m*n)
//recursion + memo approach
int solve(int i,int j,int m,int n,vector<vector<int>>& dp){

    //base case destination reaches one path founded
    if(i==m && j==n){
        return 1;
    }

    if(i>m || j>n){
        return 0;
    }

    if(dp[i][j]!=-1){
        return dp[i][j];
    }

    int right = solve(i,j+1,m,n,dp);
    int down = solve(i+1,j,m,n,dp);

    return dp[i][j] = right+down;
}
int method1(int m,int n){
    vector<vector<int>> dp(m,vector<int> (n,-1));
    return solve(0,0,m-1,n-1,dp);
}


//bottom up approach
int method2(int m,int n){
    vector<vector<int>> dp(m,vector<int> (n));

    //filling first row & then col with 1
    for(int row=0;row<m;row++){
        dp[row][0] = 1;
    }

    for(int col=0;col<n;col++){
        dp[0][col] = 1;
    }

    //moving further
    for(int i=1;i<m;i++){
        for(int j=1;j<n;j++){
            dp[i][j] = dp[i-1][j] + dp[i][j-1];
        }
    }

    return dp[m-1][n-1];

}

int main(){
    int m;
    int n;
    cout<<"Enter the value of m -> ";
    cin>>m;
    cout<<"Enter the value of n -> ";
    cin>>n;

    cout<<method1(m,n)<<endl;
    cout<<method2(m,n)<<endl;
    return 0;
}