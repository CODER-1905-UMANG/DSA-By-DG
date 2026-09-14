//leetcode 516 -> Longest Palindromic Subsequence

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool isPalindrome(string curr){
    int i = 0;
    int j = curr.length()-1;

    while(i<j){
        if(curr[i]!=curr[j]) return false;
        i++;
        j--;
    }

    return true;
}

//method 1
void solve(string &s,int idx,string curr,int &ans){
    
    //base case
    if(idx == s.length()){
        if(isPalindrome(curr)){
            ans = max(ans,(int)curr.length());
        }

        return;
    }

    //take it
    curr.push_back(s[idx]);
    solve(s,idx+1,curr,ans);

    curr.pop_back();

    //skip it
    solve(s,idx+1,curr,ans);

}
int bruteForce(string s){
    int n = s.length();

    int ans = 0;

    solve(s,0,"",ans);

    return ans;

}


//method 2 -> recursion + memo
int solve1(string s,int i,int j,vector<vector<int>>& dp){
    if(i>j){
        return 0;
    }

    if(i==j){
        return 1;
    }

    if(dp[i][j]!=-1){
        return dp[i][j];
    }

    if(s[i]==s[j]){
        return dp[i][j] = 2 + solve1(s,i+1,j-1,dp);
    }

    return dp[i][j] = max(solve1(s,i+1,j,dp),solve1(s,i,j-1,dp));
}
int method2(string s){
    int n = s.length();

    vector<vector<int>> dp(n,vector<int> (n,-1));

    return solve1(s,0,n-1,dp);
}


//method 3 -> tabulation approach -> Bottom up approach
int method3(string s){
    int n = s.length();

    vector<vector<int>> dp(n,vector<int> (n));

    //for length = 1
    for(int i=0;i<n;i++){
        dp[i][i] = 1;
    }

    for(int L=2;L<=n;L++){
        
        for(int i=0;i+L-1<n;i++){
            int j = i + L - 1;

            if(s[i]==s[j] && L==2){
                dp[i][j] = 2;
            }

            else if(s[i]==s[j]){
                dp[i][j] = 2 + dp[i+1][j-1];
            }

            else{
                dp[i][j] = max(dp[i+1][j],dp[i][j-1]);
            }
        }
    }

    return dp[0][n-1];
}

int main(){
    string s;
    cout<<"Enter the string -> ";
    cin>>s;

    cout<<bruteForce(s)<<endl;
    cout<<method2(s)<<endl;
    cout<<method3(s)<<endl;

    return 0;
}