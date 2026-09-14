//min cost to climb stairs

#include<iostream>
#include<vector>
using namespace std;

//method 1 
int solve(vector<int>& cost,int n,int i,vector<int>& dp){
    if(i>=n){
        return 0;
    }

    if(dp[i]!=-1){
        return dp[i];
    }

    int a = cost[i] + solve(cost,n,i+1,dp);
    int b = cost[i] + solve(cost,n,i+2,dp);
    return dp[i] = min(a,b);
}
int minCost(vector<int>& cost){
    int n = cost.size();
    vector<int> dp(n+1,-1);
    return min(solve(cost,n,0,dp),solve(cost,n,1,dp));
}

//method 2 -> bottom to up approach
int method2(vector<int>& cost){
    int n = cost.size();

    if(n==2) return min(cost[0],cost[1]);

    for(int i=2;i<n;i++){
        cost[i] = cost[i] + min(cost[i-1],cost[i-2]);
    }

    return min(cost[n-1],cost[n-2]);
}


int main(){

    vector<int> cost = {10,15,20};
    cout<<minCost(cost)<<endl;
    cout<<method2(cost)<<endl;
    return 0;
}