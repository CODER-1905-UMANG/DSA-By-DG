//longest Common Subsequence -> leetcode 1143

#include<iostream>
#include<vector>
using namespace std;

//recursion + memoization
int solve(string& s1,string& s2,int i,int j,vector<vector<int>>& dp){
    if(i>=s1.length() || j>=s2.length()){
        return 0;
    }

    if(dp[i][j]!=-1){
        return dp[i][j];
    }

    if(s1[i]==s2[j]){
        return dp[i][j] = 1 + solve(s1,s2,i+1,j+1,dp);
    }

    int include_i = solve(s1,s2,i,j+1,dp);
    int include_j = solve(s1,s2,i+1,j,dp);

    return dp[i][j] = max(include_i,include_j);
}
int method1(string s1,string s2){
    int m = s1.length();
    int n = s2.length();

    vector<vector<int>> dp(m,vector<int> (n,-1));

    return solve(s1,s2,0,0,dp);
}


//bottom up approach
int method2(string s1,string s2){
    int m = s1.length();
    int n = s2.length();

    vector<vector<int>> dp(m+1,vector<int> (n+1,-1));

    //make first column -> 0
    for(int i=0;i<=m;i++){
        dp[i][0] = 0;
    }

    //make first row -> 0
    for(int j=0;j<=n;j++){
        dp[0][j] = 0;
    }

    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            if(s1[i-1]==s2[j-1]){
                dp[i][j] = 1 + dp[i-1][j-1];
            }else{
                dp[i][j] = max(dp[i-1][j],dp[i][j-1]);
            }
        }
    }

    return dp[m][n];
}

int main(){
    string s1;
    string s2;

    cout<<"Enter the first string -> ";
    cin>>s1;
    cout<<"Enter the second string -> ";
    cin>>s2;

    cout<<method1(s1,s2)<<endl;
    cout<<method2(s1,s2)<<endl;
    return 0;
}