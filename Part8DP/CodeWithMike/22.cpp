//leetcode 1312 -> Min insertion steps to make a string palindrome

#include<iostream>
#include<vector> 
using namespace std;

//method1 -> using recursion  + memo
int solve(string s,int i,int j,vector<vector<int>>& dp){
    if(i>=j){
        return 0;
    }

    if(dp[i][j]!=-1){
        return dp[i][j];
    }

    if(s[i]==s[j]){
        return dp[i][j] = solve(s,i+1,j-1,dp);
    }

    return dp[i][j] = 1 + min(solve(s,i,j-1,dp),solve(s,i+1,j,dp));
}
int method1(string s){
    int n = s.length();

    vector<vector<int>> dp(n,vector<int> (n,-1));

    return solve(s,0,n-1,dp);

}


//bottom up approach -> tabulation wala
int method2(string s){
    int n = s.length();

    vector<vector<int>> dp(n,vector<int> (n));

    //for length = 1 -> min insertion = 0
    for(int i=0;i<n;i++){
        dp[i][i] = 0;
    }

    //proceed further
    for(int L=2;L<=n;L++){
        for(int i=0;i+L-1<n;i++){
            int j = i + L - 1;

            if(s[i]==s[j]){
                dp[i][j] = dp[i+1][j-1];
            }else{
                dp[i][j] = 1 + min(dp[i+1][j],dp[i][j-1]);
            }
        }
    }

    return dp[0][n-1];
}


int main(){
    string s;
    cout<<"Enter the string -> ";

    cin>>s;

    cout<<method1(s)<<endl;
    cout<<method2(s)<<endl;
    return 0;
}