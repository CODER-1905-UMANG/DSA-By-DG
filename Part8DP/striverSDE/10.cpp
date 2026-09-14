//coin change II #leetcode 518

//yaha pe total no of ways return krna hain us amount ko bnane ka !! 
#include<iostream>
#include<vector>
using namespace std;

//method 1 -> recusion + memo
int solve(vector<int>& coins,int amount,int n,vector<vector<int>>& dp){
    if(amount==0){
        return 1;
    }

    if(n==0){
        return 0;
    }

    if(dp[n][amount]!=-1){
        return dp[n][amount];
    }

    //if coin value > amount
    if(coins[n-1] > amount){
        return solve(coins,amount,n-1,dp);
    }

    int take = solve(coins,amount-coins[n-1],n,dp);
    int skip = solve(coins,amount,n-1,dp);

    return dp[n][amount] = take + skip;
}
int method1(vector<int>& coins,int amount){
    int n = coins.size();

    vector<vector<int>> dp(n+1,vector<int> (amount+1,-1));
    return solve(coins,amount,n,dp);

}


//method 2 -> tabulation
int method2(vector<int>& coins,int amount){
    int n = coins.size();

    vector<vector<int>> dp(n+1,vector<int> (amount+1,0));

    //filling first col => amount = 0 => then in every case there is only one way to make amount 0
    for(int row=0;row<=n;row++){
        dp[row][0] = 1;
    }


    //now filling res
    for(int i=1;i<=n;i++){
        for(int j=1;j<=amount;j++){
            
            //skip the current coin
            dp[i][j] = dp[i-1][j];

            //take the current coin
            if(coins[i-1] <= j){
                dp[i][j] += dp[i][j-coins[i-1]];
            }
        }
    }

    return dp[n][amount];
}

int main(){
    int amount = 5;
    vector<int> coins = {1,2,5};

    cout<<method1(coins,amount)<<endl;
    cout<<method2(coins,amount);
    return 0;
}