//leetcode -> 72 Edit distance

#include<iostream>
#include<vector>
using namespace std;

//method 1 -> recursion + memo -> top to down
int solve(string& s1,string& s2,int i,int j,vector<vector<int>>& dp){

    //base cases
    if(i==s1.length()){
        // i have to insert
        return s2.length() - j;
    }

    if(j == s2.length()){
        // i have to delete
        return s1.length() - i;
    }

    if(dp[i][j]!=-1){
        return dp[i][j];
    }

    if(s1[i]==s2[j]){
        return dp[i][j] = solve(s1,s2,i+1,j+1,dp);
    }

    int insertC = 1 + solve(s1,s2,i,j+1,dp);
    int deleteC = 1 + solve(s1,s2,i+1,j,dp);
    int replaceC = 1 + solve(s1,s2,i+1,j+1,dp);

    return dp[i][j] = min(insertC,min(deleteC,replaceC));
}


int method1(string s1,string s2){
    int m = s1.length();
    int n = s2.length();

    vector<vector<int>> dp(m,vector<int> (n+1,-1));
    return solve(s1,s2,0,0,dp);
}


//method 2 -> recursion + memo -> bottom to up
int solve2(string &s1,string &s2,vector<vector<int>>& dp,int m,int n){
    if(m==0 || n==0){
        return m+n;
    }

    if(dp[m][n]!=-1){
        return dp[m][n];
    }

    if(s1[m-1]==s2[n-1]){
        return dp[m][n] = solve2(s1,s2,dp,m-1,n-1);
    }

    int insertC = 1 + solve2(s1,s2,dp,m,n-1);
    int deleteC = 1 + solve2(s1,s2,dp,m-1,n);
    int replaceC = 1 + solve2(s1,s2,dp,m-1,n-1);

    return dp[m][n] = min(insertC,min(deleteC,replaceC));
}
int method2(string s1,string s2){
    int m = s1.length();
    int n = s2.length();

    vector<vector<int>> dp(m+1,vector<int> (n+1,-1));

    return solve2(s1,s2,dp,m,n);
}

int main(){
    string s1 = "horse";
    string s2 = "ros";
    cout<<method1(s1,s2)<<endl;
    cout<<method2(s1,s2)<<endl;
    return 0;
}