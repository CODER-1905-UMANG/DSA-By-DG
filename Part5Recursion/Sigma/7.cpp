//tiling problem !!
// 🧱 What is the Tiling Problem?

// You are given:

// A 2 × n board

// Tiles of size 2 × 1

// Question:

// In how many ways can you tile the board completely?

#include<iostream>
#include<vector>
using namespace std;

int totalWays(int n){
    if(n==1 || n==2) return n;

    return totalWays(n-1) + totalWays(n-2);
}

//dp wala optimised method !!
int ways(int n,vector<int>& dp){
    if(n==1 || n==2) return n;

    dp[1] = 1;
    dp[2] = 2;

    for(int i=3;i<=n;i++){
        dp[i] = dp[i-1] + dp[i-2];
    }

    return dp[n];
}

int main(){
    cout<<totalWays(3)<<endl;
    vector<int> dp(4,-1);
    cout<<ways(3,dp);
    return 0;
}