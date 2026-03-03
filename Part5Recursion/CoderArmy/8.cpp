//climbing stairs !! -> leetcode 70 

#include<iostream>
#include<vector>
using namespace std;

int solve(int n,vector<int>& dp){
    if(n<=2) return n;

    if(dp[n]!=-1) return dp[n];

    return dp[n] = solve(n-1,dp) + solve(n-2,dp);
}
int climbingStairs(int n){
    vector<int> dp(n+1,-1);
    return solve(n,dp);
}

int main(){
    cout<<climbingStairs(3)<<endl;
    return 0;
}