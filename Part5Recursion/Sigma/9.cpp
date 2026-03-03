//friends pairing problem !!

// You are given n friends.

// Each friend can either:

// 1️⃣ Stay single
// 2️⃣ Pair up with one other friend

// Question:

// In how many ways can they remain single or be paired up?

#include<iostream>
#include<vector>
using namespace std;

//method 1
int totalWays(int n){
    if(n<=2) return n;

    return totalWays(n-1) + (n-1)*totalWays(n-2);
}

//method 2 -> dp approach !!
int ways(int n,vector<int>& dp){
    if(n<=2) return n;

    dp[1] = 1;
    dp[2] = 2;

    for(int i=3;i<=n;i++){
        dp[i] = dp[i-1] + (i-1)*dp[i-2];
    }

    return dp[n];
}

int main(){
    cout<<totalWays(4)<<endl;
    vector<int> dp(5,-1);
    cout<<ways(4,dp)<<endl;

    return 0;
}