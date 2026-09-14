//leetcode -> 5 Longest Palindromic Substring 

#include<iostream>
#include<vector>
using namespace std;

//method 1 -> recusrion + memoization
bool isPalindrome(string s,int i,int j,vector<vector<int>>& dp){
    if(i>=j){
        return true;
    }

    if(dp[i][j]!=-1){
        return dp[i][j];
    }

    if(s[i]==s[j]){
        return dp[i][j] = isPalindrome(s,i+1,j-1,dp);
    }

    return dp[i][j] = false;
}
string method1(string s){
    int n = s.length();

    vector<vector<int>> dp(n,vector<int> (n,-1));

    int maxLen = 0;
    int start = 0;
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            if(isPalindrome(s,i,j,dp)){
                if(maxLen < (j-i+1)){
                    maxLen = j-i+1;
                    start = i;
                }
            }
        }
    }

    return s.substr(start,maxLen);
}


//method 2 ->  bottom up
string method2(string s){
    int n = s.length();

    vector<vector<bool>> dp(n+1,vector<bool> (n+1,false));

    int maxL = 0;
    int start = 0;

    //length 1
    for(int i=0;i<n;i++){
        dp[i][i] = true;
    }

    for(int L=2;L<=n;L++){

        for(int i=0;(i+L-1)<n;i++){
            int j = i + L - 1;

            if(s[i]==s[j] && L==2){
                dp[i][j] = true;

                if(maxL < 2){
                    maxL = 2;
                    start = i;
                }
            }

            else if(s[i]==s[j] && dp[i+1][j-1]==true){
                dp[i][j] = true;

                if(maxL < (j-i+1)){
                    maxL = j-i+1;
                    start = i;
                }
            }
        }
    }

    return s.substr(start,maxL);
}

int main(){
    string s = "cbbd";
    cout<<method1(s)<<endl;
    cout<<method2(s)<<endl;
    return 0;
}