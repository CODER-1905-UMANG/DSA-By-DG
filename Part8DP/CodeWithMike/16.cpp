//shortest common subsequence

#include<iostream>
#include<vector>
using namespace std;

//method 1 -> using recursion + memo
int solve(string &s1,string &s2,int m,int n,vector<vector<int>>& dp){
    if(m==0 || n==0){
        return m+n;
    }

    if(dp[m][n]!=-1){
        return dp[m][n];
    }

    if(s1[m-1]==s2[n-1]){
        return dp[m][n] = 1 + solve(s1,s2,m-1,n-1,dp);
    }

    return dp[m][n] = 1 + min(solve(s1,s2,m-1,n,dp),solve(s1,s2,m,n-1,dp));
}
int method1(string s1,string s2){
    int m = s1.length();
    int n = s2.length();

    vector<vector<int>> dp(m+1,vector<int> (n+1,-1));

    return solve(s1,s2,m,n,dp);
}


//method 2 -> bottom up approach
int method2(string s1,string s2){
    int m = s1.length();
    int n = s2.length();

    vector<vector<int>> dp(m+1,vector<int> (n+1));

    for(int i=0;i<=m;i++){
        for(int j=0;j<=n;j++){
            if(i==0 || j==0){
                dp[i][j] = i+j;
            }

            else if(s1[i-1] == s2[j-1]){
                dp[i][j] = 1 + dp[i-1][j-1];
            }

            else{
                dp[i][j] = 1 + min(dp[i-1][j],dp[i][j-1]);
            }
        }
    }

    return dp[m][n];

}

//method 3 ->  using LCS
//SCS = M + N - LCS


int main(){
    string s1;
    cout<<"enter the first string -> ";
    cin>>s1;

    string s2;
    cout<<"enter the second string -> ";
    cin>>s2;

    cout<<method1(s1,s2)<<endl;
    cout<<method2(s1,s2)<<endl;
    return 0;
}