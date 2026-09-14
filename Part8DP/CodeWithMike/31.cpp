//0-1 Knapsack Problem

#include<iostream>
#include<vector>
using namespace std;

//top to down recursion approach
int solve(vector<int>& val,vector<int>& wt,int W,int idx,int n){
    if(idx>=n || W==0){
        return 0;
    }


    //take 
    int take = 0;
    if(W >= wt[idx]){
        take = val[idx] + solve(val,wt,W-wt[idx],idx+1,n);
    }

    //skip 
    int skip = solve(val,wt,W,idx+1,n);

    return max(skip,take);
}
int method1(vector<int>& val,vector<int>& wt,int W){
    int n = val.size();

    return solve(val,wt,W,0,n);
}


//method 2 -> bottom to up recursion + memo
int solve1(int n,vector<int>& val,vector<int>& wt,int C,vector<vector<int>>& dp){
    if(n==0 || C==0){
        return 0;
    }

    if(dp[n][C]!=-1){
        return dp[n][C];
    }

    //take 
    int take = 0;
    if(C>=wt[n-1]){
        take = val[n-1] + solve1(n-1,val,wt,C-wt[n-1],dp);
    }

    int skip = solve1(n-1,val,wt,C,dp);

    return dp[n][C] = max(skip,take);
}
int method2(vector<int>& val,vector<int>& wt,int C){
    int n = val.size();

    vector<vector<int>> dp(n+1,vector<int> (C+1,-1));
    return solve1(n,val,wt,C,dp);
}

//method 3 -> bottom up approach
int method3(vector<int>& val,vector<int>& wt,int C){
    int n = val.size();

    vector<vector<int>> dp(n+1,vector<int> (C+1));

    //either n==0 || c==0 => then dp[n][c] = 0;
    //filling first row
    for(int col=0;col<C+1;col++){
        dp[0][col] = 0;
    }

    //filling first column
    for(int row=0;row<n+1;row++){
        dp[row][0] = 0;
    }

    for(int i=1;i<=n;i++){
        for(int j=1;j<=C;j++){
            int take = 0;
            int skip = 0;

            if(wt[i-1]<=j){
                take = val[i-1] + dp[i-1][j-wt[i-1]];
            }

            skip = dp[i-1][j];

            dp[i][j] = max(skip,take);
        }
    }

    return dp[n][C];


}


//method 4 -> space optimized approach
int method4(vector<int>& val,vector<int>& wt,int W){
    int n = val.size();

    vector<int> prev(W+1,0);
    vector<int> curr(W+1,0);

    for(int i=1;i<=n;i++){
        for(int j=1;j<=W;j++){

            int take = 0;
            int skip = 0;

            if(wt[i-1] <= j){
                take = val[i-1] + prev[j-wt[i-1]];
            }

            skip = prev[j];

            curr[j] = max(skip,take);
        }

        prev = curr;
    }

    return prev[W];
}


int main(){
    int W = 4;
    vector<int> val = {1,2,3};
    vector<int> wt = {4,5,1};

    cout<<method1(val,wt,4);
    cout<<endl;
    cout<<method2(val,wt,4);
    cout<<endl;
    cout<<method3(val,wt,4);
    cout<<endl;
    cout<<method4(val,wt,4);
    return 0;
}