//leetcode 887 -> egg dropping problem

#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int solve(int e,int f,vector<vector<int>>& dp){
    //base case
    if(f==0 || f==1){
        return f;
    }

    if(e==1){
        return f;
    }

    if(dp[e][f]!=-1){
        return dp[e][f];
    }

    int min_moves = INT_MAX;
    for(int k=1;k<=f;k++){
        int breakCase = dp[e-1][k-1]!=-1 ? dp[e-1][k-1] : solve(e-1,k-1,dp);
        int notBreakCase = dp[e][f-k]!=-1 ? dp[e][f-k] : solve(e,f-k,dp);
        
        int worstCase = 1 + max(breakCase,notBreakCase);

        min_moves = min(min_moves,worstCase);
    }

    return dp[e][f] = min_moves;
}
int method1(int e,int f){
    vector<vector<int>> dp(e+1,vector<int> (f+1,-1));
    return solve(e,f,dp);
}


//method 2 -> optmized one using Binary Search
int solve1(int e,int f,vector<vector<int>>& dp){
    if(f==0 || f==1){
        return f;
    }

    if(e==1) return f;

    if(dp[e][f]!=-1){
        return dp[e][f];
    }

    int min_moves = INT_MAX;

    int low = 1;
    int high = f;

    while(low<=high){
        int k = low + (high-low)/2;

        int breakCase = dp[e-1][k-1]!=-1 ? dp[e-1][k-1] : solve1(e-1,k-1,dp);
        int notBreakCase = dp[e][f-k]!=-1 ? dp[e][f-k] : solve1(e,f-k,dp);

        int worstCase = 1 + max(breakCase,notBreakCase);

        min_moves = min(min_moves,worstCase);

        if(breakCase > notBreakCase){
            high = k-1;
        }else{
            low = k+1;
        }
    }

    return dp[e][f] = min_moves;
}
int method2(int e,int f){
    vector<vector<int>> dp(e+1,vector<int> (f+1,-1));

    return solve1(e,f,dp);
}

int main(){
    int e = 1 , f = 2;
    cout<<method1(e,f)<<endl;
    cout<<method2(e,f)<<endl;
    return 0;
}