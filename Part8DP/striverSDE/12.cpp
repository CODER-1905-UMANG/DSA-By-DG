//rod cutting problem 

#include<iostream>
#include<vector>
using namespace std;

int solve(vector<int>& price,int n,int length,vector<vector<int>>& dp){
    if(length == 0){
        return 0;
    }

    if(n==0){
        return 0;
    }

    if(dp[n][length]!=-1){
        return dp[n][length];
    }

    int take = 0;
    if(n <= length){
        take = price[n-1] + solve(price,n,length-n,dp);
    }

    int skip = solve(price,n-1,length,dp);

    return dp[n][length] = max(skip,take);
}
int method1(vector<int>& price,int length){
    int n = price.size();

    vector<vector<int>> dp(n+1,vector<int> (length+1,-1));

    return solve(price,n,length,dp);
}


//method 2 -> bottom up tabulation
int method2(vector<int>& price,int length){
    int n = price.size();

    vector<vector<int>> dp(n+1,vector<int> (length+1,0));

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){

            int skip = dp[i-1][j];

            int take = 0;
            if(i <= j){
                take = price[i-1] + dp[i][j-i];
            }

            dp[i][j] = max(skip,take);
        }
    }

    return dp[n][length];
}

int main(){
    vector<int> price = {3, 5, 8, 9, 10, 17, 17, 20};
    int length = price.size();

    cout<<method1(price,length)<<endl;
    cout<<method2(price,length)<<endl;
    return 0;
}