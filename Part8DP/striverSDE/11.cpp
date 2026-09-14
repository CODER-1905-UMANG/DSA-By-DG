//Coin change I -> leetcode 322 !!

#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int solve(vector<int>& coins,int amount,vector<int>& dp){
    if(amount==0){
        return 0;
    }

    if(amount<0){
        return INT_MAX;
    }

    if(dp[amount]!=-1){
        return dp[amount];
    }

    int min_coins = INT_MAX;
    for(int &x:coins){
        int recAns = solve(coins,amount-x,dp);
        if(recAns==INT_MAX){
            continue;
        }  
        
        min_coins = min(min_coins,1 + recAns);
    }

    return dp[amount] = min_coins;
}
int method1(vector<int>& coins,int amount){
    vector<int> dp(amount+1,-1);

    int ans = solve(coins,amount,dp);
    if(ans==INT_MAX){
        return -1;
    }

    return ans;
}

int main(){
    vector<int> coins = {1,2,5};
    int amount = 11;

    cout<<method1(coins,amount)<<endl;

    return 0;
}