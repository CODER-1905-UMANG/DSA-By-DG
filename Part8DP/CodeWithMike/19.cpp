//leetcode 647 -> Palindromic Substrings

#include<iostream>
#include<vector>
using namespace std;

bool checkSubstring(string& s,int i,int j,vector<vector<int>>& dp){
    if(i>j){
        return true;
    }

    if(dp[i][j]!=-1){
        return dp[i][j];
    }

    if(s[i]==s[j]){
        return dp[i][j] = checkSubstring(s,i+1,j-1,dp);
    }

    return dp[i][j] = false;
}
int method1(string s){
    int n = s.length();

    vector<vector<int>> dp(n+1,vector<int> (n+1,-1));
    int cnt = 0;
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            if(checkSubstring(s,i,j,dp)){
                cnt++;
            }
        }
    }

    return cnt;
}

//method 2 -> tabulation ->> bottom up appraoch
int method2(string s){
    int n = s.length();

    vector<vector<bool>> dp(n+1,vector<bool> (n+1,false));

    int cnt = 0;
    for(int L=1;L<=n;L++){
        for(int i=0;i+L-1<n;i++){
            int j = i + L -1;

            if(i==j){
                dp[i][j] = true;
            }

            else if(i+1==j){
                dp[i][j] = s[i]==s[j];
            }

            else{
                dp[i][j] = s[i]==s[j] && dp[i+1][j-1];
            }

            if(dp[i][j]==true){
                cnt++;
            }
        }
    }

    return cnt;
}
int main(){
    string s = "aaa";
    cout<<method1(s)<<endl;
    cout<<method2(s)<<endl;
    return 0;
}